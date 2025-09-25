#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    char c = '*';
    for(int i = 1; i <= n; i++) {
        for(int j = 0; j < i; j++) {
            cout<<c;
        }
        cout<<endl;
    }
    return 0;
}