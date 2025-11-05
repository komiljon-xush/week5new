#include <iostream>
using namespace std;
int main(){
    char ascii;
    int count=0;
    for ( int i=65 ;i<=90; i++ ) {

        cout << char(i)<<" ";
 count++;
        if (count==5) {
            cout<<endl;
            count=0;
        }

    }

return 0;
}