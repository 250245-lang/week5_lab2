#include <iostream>
using namespace std;

int main() {
    double pi14 = 0;
    int sign = -1;
    for (int i = 0; i <= 100000; i+=10000) {
        for (int l = i; l < i+10000; l++) {
            pi14 += (
                sign*(
                    static_cast<double>(1)
                    /
                    ( (2*l) - 1 )
                    )
            );
            sign=-sign;
        }
        cout<<i+10000<<": pi="<<pi14*4<<endl;

    }
    return 0;
}