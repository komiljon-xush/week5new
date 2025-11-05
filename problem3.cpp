#include <iostream>
using namespace std;
int main() {
    int num=100;
    for (int i = 1; i <= num; i++) {
        if (i%5==0)
            continue;
        cout<<i<<" ";
    }
return 0;
}