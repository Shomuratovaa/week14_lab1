#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string line;
    cout<<"Enter text: ";
    getline(cin, line);

    ofstream myfile("message.txt");
    cout<<line<<endl;

    myfile.close();
    return 0;
}