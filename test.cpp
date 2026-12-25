#include <fstream>
using namespace std;

int main(){
    ofstream stateFile("gitaway.state");
    stateFile << "Hello World";
    stateFile.close();
    return 0;
}