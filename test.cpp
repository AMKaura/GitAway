#include <fstream>
using namespace std;

int main(){
    //dynamically retrieving Local App Data location for GitAway
    string statePath = string(getenv("LOCALAPPDATA")) + "\\GitAway\\gitaway.state";
    ofstream stateFile(statePath);
    stateFile << "Hello World";
    stateFile.close();
    return 0;
}