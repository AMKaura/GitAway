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

using namespace std;

int main(int argc, char* argv[]){

    // Termination logic: shared Windows event
    const char* eventName = "Local\\GitAwayStopEvent";
    
    //dynamically retrieving Local App Data location for GitAway
    string statePath = string(getenv("LOCALAPPDATA")) + "\\GitAway\\gitaway.state";
    
    // Check logic: handle status command
    if (argc > 1 && string(argv[1]) == "status"){
        
        if (filesystem::exists(statePath)){
            //replace with file content
            cout << "Directory exists" << endl;
        } else {
            cout << "No saved GitAway schedule found." << endl;
        }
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
        //Need to complete
        stateFile.close();
        cout << "GitAway termination requested." << endl;
        return 0;
    }
    // Instantiation logic: handle start command
    else if (argc > 1 && string(argv[1]) == "start"){
        tm target = {};
        cout << "Please enter target commit time (HH MM SS, 24-hour format):" << endl;
        std::cin >> target.tm_hour >> target.tm_min >> target.tm_sec;
        ofstream stateFile(statePath);
        // Need to complete this to feed HH MM SS in file
        stateFile << "Hello World";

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

        //bg process-ification
        FreeConsole();

        // Termination logic: run until stop event is signalled
        while(WaitForSingleObject(stopEvent, 0) == WAIT_TIMEOUT){
            time_t t = time(NULL);
            tm *timePtr = localtime(&t);

            //Tester block!! for verifying structs
            /*std::cout << (target.tm_hour) << '-'
                << (target.tm_min) << '-'
                << target.tm_sec << '\n';
            */

            if (timePtr->tm_hour == target.tm_hour &&
                timePtr->tm_min == target.tm_min &&
                timePtr->tm_sec == target.tm_sec){

                int result = system("git -C \"C:/Users/arhaa/Documents/dummy\" commit --allow-empty -m \"GitAway test commit\"");
                cout << result << endl;

                if (result == 0){
                    cout << "Commit Made" << endl;

                    int pushResult = system("git -C \"C:/Users/arhaa/Documents/dummy\" push");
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
}