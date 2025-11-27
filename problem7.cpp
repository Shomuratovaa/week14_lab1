#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int x;
    cout<<"Enter a number that you want to append to file: ";
    cin>>x;

    fstream myfile("log.txt", ios::app);
    if (!myfile.is_open()) {
        cout<<"Error";
        return 1;
    }
    else {
        myfile<<" "<<x;
    }
    myfile.close();
    return 0;
}