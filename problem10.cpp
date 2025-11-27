#include <iostream>
#include <fstream>
using namespace std;
int main() {
    string filename;
    cout<<"Enter the name of file: ";
    cin>>filename;

    ifstream myfile(filename);
    if (!myfile.is_open()) {
        cout<<"Error";
        return 1;
    }
    int count = 0;
    char ch;
    while (myfile>>ch) {
        count++;
    }
    cout<<count;
    myfile.close();
    return 0;

}