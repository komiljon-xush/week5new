#include <iostream>
using namespace std;
    int main () {
        int n;
        cout<<"Enter the number : ";
        cin>>n;
        for (int i = 1; i <= n; i++) {
            if (i%10==0)
                cout<<i<<" ";
        }

            cout<<"error "<<endl;
        return 0;
    }