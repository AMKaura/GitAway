#include <iostream>
#include <ctime>
#include <windows.h>
using namespace std;

int main(){
    time_t t = time(NULL);
    tm *timePtr =localtime(&t);
    
    tm target = {};
    cout << "Please enter target commit time" << endl;
    std::cin >> target.tm_hour >> target.tm_min >> target.tm_sec;

    //-Tster block!! for verifying structs
    std::cout << (target.tm_hour) << '-'
          << (target.tm_min) << '-'
          << target.tm_sec << '\n';
    return 0;
}