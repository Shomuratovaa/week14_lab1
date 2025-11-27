#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream myfile("numbers.txt");
    if (!myfile.is_open()) {
        cout<<"Error!"<<endl;
        return 1;
    }
    int x;
    int max;

    if (myfile>>max) {
        while (myfile>>x) {
            if (x>max) {
                max=x;
            }
        }
        cout<<max;
    }else {
        cout<<"File is empty."<<endl;
    }
    myfile.close();
    return 0;
}