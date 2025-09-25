#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    if(n <= 0){
        cout<<"Invalid input"<<endl;
        return 0;
    }
    double sum = 0;
    for(int i = 1; i <= n; i++) {
        sum += 1/(double)i;
        cout<<"1/"<<i;
        if(i != n) cout<<" + ";
    }
    cout<<endl;
    cout<<"The sum is "<<sum<<endl;
    return 0;
}