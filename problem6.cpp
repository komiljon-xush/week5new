#include <iostream>
 using namespace std;
    int main() {
        float totalgpa,tclasses=0 ,tcredits=0,n;
        cout<<"enter classes: ";
        cin>>tclasses;
for(int i=0;i<tclasses;i++) {
    cout<<"enter credits: "<<endl;
    cin>>tcredits;
    n+=tcredits;
}
        totalgpa=n/tclasses;
        cout<<"total gpa: "<<totalgpa;
    }