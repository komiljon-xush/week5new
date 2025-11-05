#include <iostream>
using namespace std;
int main() {
    int number;
    cout<<"enter number:";
    cin>>number;
    if(number<=1)
        cout<<" number is not prime"<<endl;
    else {
        bool isprime=true;
        for (int i =2; i<=number-1; i++) {
            if(number%i==0) {
                isprime=false;
                break;
            }
        }
        if(isprime==true) {
            cout<<"number is prime"<<endl;
        }
        else {
            cout<<"number is not prime"<<endl;
        }
    }
    return 0;
}