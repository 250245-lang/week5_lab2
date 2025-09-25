#include <iostream>
using namespace std;

int main() {
    double initial = 1000;
    double sum = 0;
    for (int i = 1; i <= 5; i++) {
        cout<<"Rent for year "<<i<<" is "<<initial<<endl;
        cout<<"Total rent for year "<<i<<" is "<<initial*12<<endl;
        sum += initial * 12;
        initial *= 1.03;
    }
    cout<<"The total for 5 years is "<<sum<<endl;
    return 0;
}