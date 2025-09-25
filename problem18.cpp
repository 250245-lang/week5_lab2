#include <iostream>
using namespace std;

int main() {
    string s;
    cin>>s;
    int n = 0;
    for(int i=0;i<s.length();i++) {
        const char c = s[i];
        n*=2;
        if (c=='1') {
            n+=1;
        }
    }
    cout<<"The decimal number is "<<n<<endl;
    return 0;
}