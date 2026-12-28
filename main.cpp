#include <iostream>
#include <fstream>
#include <ctime>
//imported to sleep thread after successful run
#include <chrono>
#include <thread>
//imported to pass commands to terminal
#include <cstdlib>
// for free console
#include <windows.h>
// Termination logic: command-line argument comparison
#include <string>
//to check status
#include <filesystem>
//to format scheduled commit time
#include <iomanip>
//normalise path variables
#include <algorithm>

using namespace std;

// Validate arguments passed through the Windows command shell
bool isSafeSystemArgument(const string& value){
    return value.find_first_of("\"%!\r\n") == string::npos &&
           value.find('\0') == string::npos;
}

// Format command arguments safely, including trailing backslashes
string quoteArgument(const string& value){
    size_t trailingBackslashes = 0;

    for (size_t i = value.size(); i > 0 && value[i-1] == '\\'; --i){
        trailingBackslashes++;
    }

    return "\"" + value + string(trailingBackslashes, '\\') + "\"";
}

int main(int argc, char* argv[]){

    // Termination logic: shared Windows event
    const char* eventName = "Local\\GitAwayStopEvent";

    //dynamically retrieving Local App Data location for GitAway
    const char* localAppData = getenv("LOCALAPPDATA");

    if (localAppData == nullptr){
        cout << "Could not locate Local AppData." << endl;
        return 1;
    }

    string directoryPath = string(localAppData) + "\\GitAway";
    string statePath = directoryPath + "\\gitaway.state";

    // Check logic: handle status command
    if (argc > 1 && string(argv[1]) == "status"){

        // Check whether GitAway is running
        HANDLE stopEvent = OpenEventA(
            SYNCHRONIZE, FALSE, eventName
        );

        if (stopEvent != NULL){
            DWORD result = WaitForSingleObject(stopEvent, 0);

            if (result == WAIT_TIMEOUT){
                cout << "GitAway status: Running" << endl;
            } else if (result == WAIT_OBJECT_0){
                cout << "GitAway status: Stopping" << endl;
            } else{
                cout << "GitAway status: Unknown" << endl;
            }

            CloseHandle(stopEvent);
        } else if (GetLastError() == ERROR_FILE_NOT_FOUND){
            cout << "GitAway status: Stopped" << endl;
        } else{
            cout << "GitAway status: Unknown" << endl;
        }

        // Retrieve saved commit time
        ifstream stateFile(statePath);

        // Skip version information on first line
        string version;
        getline(stateFile, version);

        tm savedTarget = {};

        if (stateFile >> savedTarget.tm_hour
                      >> savedTarget.tm_min
                      >> savedTarget.tm_sec){

            cout << "Scheduled commit time: "
                 << setfill('0')
                 << setw(2) << savedTarget.tm_hour << ":"
                 << setw(2) << savedTarget.tm_min << ":"
                 << setw(2) << savedTarget.tm_sec << endl;

        } else{
            cout << "No readable GitAway schedule found." << endl;
        }

        stateFile.close();
        return 0;
    }

    // Logic for status
    else if (argc > 1 && string(argv[1]) == "--version"){
        ifstream stateFile(statePath);
        string version;

        if (getline(stateFile, version)){
            cout << "GitAway " << version << endl;
        } else{
            cout << "Could not retrieve GitAway version." << endl;
            return 1;
        }

        return 0;
    }

    // Termination logic: handle stop command
    else if (argc > 1 && string(argv[1]) == "stop"){
        HANDLE stopEvent = OpenEventA(
            EVENT_MODIFY_STATE, FALSE, eventName
        );

        if (stopEvent == NULL){
            cout << "Could not connect to GitAway." << endl;
            return 1;
        }

        if (!SetEvent(stopEvent)){
            cout << "Failed to signal GitAway." << endl;
            CloseHandle(stopEvent);
            return 1;
        }

        CloseHandle(stopEvent);
        cout << "GitAway termination requested." << endl;
        return 0;
    }

    // Instantiation logic: handle start command
    else if (argc > 1 && string(argv[1]) == "start"){
        tm target = {};
        cout << "Please enter target commit time (HH MM SS, 24-hour format):" << endl;

        // Validate user input
        if (!(cin >> target.tm_hour >> target.tm_min >> target.tm_sec) ||
            target.tm_hour < 0 || target.tm_hour > 23 ||
            target.tm_min < 0 || target.tm_min > 59 ||
            target.tm_sec < 0 || target.tm_sec > 59){

            cout << "Invalid commit time." << endl;
            return 1;
        }

        // Clear remaining input from scheduled time entry
        string remainingInput;
        getline(cin, remainingInput);

        // Verify Git installation
        if (system("git --version > nul 2>&1") != 0){
            cout << "Git could not be located." << endl;
            return 1;
        }

        //configurable repo paths
        string repoPath;

        while(true){
            cout << "Enter the repository path: " << endl;

            if (!getline(cin, repoPath)){
                return 1;
            }

            // Remove enclosing double quotation marks
            if (repoPath.size() >= 2 &&
                repoPath.front() == '"' &&
                repoPath.back() == '"'){

                repoPath = repoPath.substr(1, repoPath.size() - 2);
            }

            // Validate repository path format
            if (repoPath.empty() || !isSafeSystemArgument(repoPath)){
                cout << "Invalid repository path. Try again." << endl;
                continue;
            }

            // Verify directory exists
            error_code pathError;

            if (!filesystem::is_directory(repoPath, pathError)){
                cout << "Directory does not exist or is inaccessible."
                     << endl;
                continue;
            }

            // Verify directory is a valid Git repository
            string validationCommand = "git -C " +
                quoteArgument(repoPath) +
                " rev-parse --show-toplevel > nul 2>&1";

            if (system(validationCommand.c_str()) != 0){
                cout << "Directory is not a valid Git working repository."
                     << endl;
                continue;
            }

            cout << "Repository verified successfully." << endl;
            break;
        }

        // Configurable commit message
        string commitMessage;

        while(true){
            cout << "Enter your custom commit message: " << endl;

            if (!getline(cin, commitMessage)){
                return 1;
            }

            // Validate commit message
            if (commitMessage.find_first_not_of(" \t") == string::npos){
                cout << "Commit message cannot be empty." << endl;
                continue;
            }

            if (!isSafeSystemArgument(commitMessage)){
                cout << "Commit message contains unsupported characters."
                     << endl;
                continue;
            }

            cout << "Commit message validated successfully." << endl;
            break;
        }

        // Display configuration before starting GitAway
        cout << "\n--- GitAway Configuration ---" << endl;

        cout << "Repository: " << repoPath << endl;
        cout << "Commit message: " << commitMessage << endl;

        cout << "Scheduled commit time: "
             << setfill('0')
             << setw(2) << target.tm_hour << ":"
             << setw(2) << target.tm_min << ":"
             << setw(2) << target.tm_sec << endl;

        // Confirm configuration
        string confirmation;

        cout << "\nStart GitAway? (y/n): ";

        if (!getline(cin, confirmation) ||
            (confirmation != "y" && confirmation != "Y")){

            cout << "GitAway startup cancelled." << endl;
            return 0;
        }

        // Termination logic: create termination event
        HANDLE stopEvent = CreateEventA(
            NULL, TRUE, FALSE, eventName
        );

        if (stopEvent == NULL){
            cout << "Failed to create termination event." << endl;
            return 1;
        }

        // Termination logic: prevent multiple running instances
        if (GetLastError() == ERROR_ALREADY_EXISTS){
            cout << "GitAway is already running." << endl;
            CloseHandle(stopEvent);
            return 1;
        }

        // Create GitAway directory if it does not exist
        error_code ec;
        filesystem::create_directories(directoryPath, ec);

        if (ec){
            cout << "Failed to create GitAway directory." << endl;
            CloseHandle(stopEvent);
            return 1;
        }

        // Create state file
        ofstream stateFile(statePath);

        if (!stateFile){
            cout << "Failed to create state file." << endl;
            CloseHandle(stopEvent);
            return 1;
        }

        // Write version
        stateFile << "v0.1.1" << endl;

        // Write scheduled commit time to state file
        stateFile << target.tm_hour << " "
                  << target.tm_min << " "
                  << target.tm_sec;

        stateFile.close();

        if (!stateFile){
            cout << "Failed to save commit time." << endl;
            CloseHandle(stopEvent);
            return 1;
        }

        // Confirm successful initialization before detaching
        cout << "GitAway initialized successfully." << endl;
        cout << "GitAway is now running in the background." << endl;

        //bg process-ification
        FreeConsole();

        // Termination logic: run until stop event is signalled
        while(WaitForSingleObject(stopEvent, 0) == WAIT_TIMEOUT){
            time_t t = time(NULL);
            tm *timePtr = localtime(&t);

            //Tester block!! for verifying structs
            /*std::cout << (target.tm_hour) << '-'
                << target.tm_min << '-'
                << target.tm_sec << '\n';
            */

            if (timePtr->tm_hour == target.tm_hour &&
                timePtr->tm_min == target.tm_min &&
                timePtr->tm_sec == target.tm_sec){

                //string repoPath = "C:/Users/arhaa/Documents/dummy";

                string commitCommand = "git -C " +
                    quoteArgument(repoPath) +
                    " commit --allow-empty -m " +
                    quoteArgument(commitMessage);

                int result = system(commitCommand.c_str());
                cout << result << endl;

                if (result == 0){
                    cout << "Commit Made" << endl;

                    string pushCommand = "git -C " +
                        quoteArgument(repoPath) + " push";

                    int pushResult = system(pushCommand.c_str());
                    cout << pushResult << endl;

                    if (pushResult == 0){
                        cout << "Push Successful" << endl;

                        // Pause for 1 minute after the task completes
                        // Termination logic: make cooldown interruptible
                        if (WaitForSingleObject(stopEvent, 60000) != WAIT_TIMEOUT){
                            break;
                        }
                    } else{
                        cout << "Push Failed" << endl;
                    }
                } else{
                    cout << "Commit Failed" << endl;
                } //break;
            }
        }

        // Termination logic: release event handle
        CloseHandle(stopEvent);

        return 0;
    }

    else{
        cout << "Usage: gitaway <start|stop|status>" << endl;
        return 1;
    }
}