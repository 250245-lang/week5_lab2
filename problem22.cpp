#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"||    Miles\t|   Kilometres\t||"<<endl;
    for (int i=1; i<=10; i++) {
        cout<<"||\t"<<i<<"\t|\t"<<i*1.609<<"\t||"<<endl;
    }
    return 0;
}