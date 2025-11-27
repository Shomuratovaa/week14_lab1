#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream myfile("input.txt");
    int x;
    int sum=0;
    while (myfile>>x) {
        sum += x;
    }
    cout << sum <<endl;
    myfile.close();
    return 0;
}