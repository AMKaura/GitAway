#include <iostream>
#include <ctime>
//imported to sleep thread after successful run
#include <chrono>
#include <thread>
//imported to pass commands to terminal
#include <cstdlib>
// for free console
#include <windows.h>
using namespace std;

int main(){
    tm target = {};
    cout << "Please enter target commit time (HH MM SS, 24-hour format):" << endl;
    std::cin >> target.tm_hour >> target.tm_min >> target.tm_sec;

    //bg process-ification
    FreeConsole();

    while(true){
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
                    std::this_thread::sleep_for(std::chrono::minutes(1));
                } else{
                    cout << "Push Failed" << endl;
                }
            } else{
                cout << "Commit Failed" << endl;
            } //break;
        }
    } return 0;
}