#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    cout<<"Enter number of seconds: ";
    int n;
    cin>>n;
    while(n>0) {
        n--;
        Sleep(1000);
        if (n==0) {
            cout<<"Stopped";
        }else {
            cout<<n<<" seconds remaining"<<endl;
        }
    }
    return 0;
}