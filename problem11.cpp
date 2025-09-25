#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;
    int positives = 0;
    int negatives = 0;
    do {
        cout<<"Enter an integer, the input ends if it is 0:";
        cin>>n;
        sum += n;
        if (n>0)positives++;
        else if (n<0)negatives++;
        cout<<endl;
    }while(n!=0);
    cout<<"The number of positives is: "<<positives<<endl;
    cout<<"The number of negatives is: "<<negatives<<endl;
    cout<<"The total is: "<<positives + negatives + 1<<endl;
    cout<<"The average is: "<<double(sum)/double(positives+negatives)<<endl;
    return 0;
}