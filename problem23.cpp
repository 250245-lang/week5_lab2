#include <iostream>
#include <math.h>
using namespace std;

int main() {
    int n = 0;
    int s=0;
    while (s<30000) {
        s = pow(2,n);
        n++;
    }
    cout<<n-2<<endl;
    return 0;
}