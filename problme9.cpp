#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream myfile("input.txt");
    ofstream myfile2("even.txt");
    if (!myfile.is_open()) {
        cout<<"Error";
        return 1;
    }
    int x;
    while (myfile>>x) {
        if (x%2==0) {
            myfile2<<x<<" ";
        }

    }
    myfile.close();
    myfile2.close();
    return 0;
}