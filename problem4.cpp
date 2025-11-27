#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int N;
    cout<<"Enter N=";
    cin>>N;
    ofstream myfile("count.txt");
    if (!myfile.is_open()) {
        cout<<"ERROR!"<<endl;
        return 1;
    }
    for (int i=1; i<=N; i++) {
        myfile<<i<<" ";
    }
    myfile.close();
    return 0;
}