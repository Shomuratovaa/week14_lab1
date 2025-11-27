#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream myfile("text.txt");
    if (!myfile.is_open()) {
        cout<<"Erroe!"<<endl;
        return 1;
    }
    string line;
    int count = 0;
    while (getline(myfile, line)) {
        count++;
    }
    myfile.close();
    cout<<count;
    return 0;
}