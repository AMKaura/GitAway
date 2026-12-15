#include <iostream>
#include <ctime>
#include <windows.h>
using namespace std;

int main(){
    
    tm target = {};
    cout << "Please enter target commit time" << endl;
    std::cin >> target.tm_hour >> target.tm_min >> target.tm_sec;

    while(true){
        time_t t = time(NULL);
        tm *timePtr =localtime(&t);
        //Tester block!! for verifying structs
        /*std::cout << (target.tm_hour) << '-'
            << (target.tm_min) << '-'
            << target.tm_sec << '\n';
        */
        if (timePtr->tm_hour == target.tm_hour && timePtr->tm_min == target.tm_min && timePtr->tm_sec == target.tm_sec){
            cout << "Commit Made" << '\n' ;
            break;
        }
    }
    
    return 0;
}