#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream myfile1("source.txt");
    if (!myfile1.is_open()) {
        cout<<"ERROR"<<endl;
        return 1;
    }
    ofstream myfile2("copy.txt");
    if (!myfile2.is_open()) {
        cout<<"ERROR"<<endl;
    }
    string line;
    while (getline(myfile1, line)) {
        myfile2<<line<<endl;
    }

    myfile1.close();
    myfile2.close();
    return 0;
}