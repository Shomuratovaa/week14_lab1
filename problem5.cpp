#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream myfile1("a.txt");
    ifstream myfile2("b.txt");
    if (!myfile1.is_open() || !myfile2.is_open()) {
        cout<<"Error";
        return 1;
    }
    int x, count = 0;
    while (myfile1>>x) {
        count++;
    }
    while (myfile2>>x) {
        count++;
    }
    cout<<count;
    myfile1.close();
    myfile2.close();
    return 0;
}