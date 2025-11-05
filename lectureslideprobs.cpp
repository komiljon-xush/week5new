//  #include <iostream>
//  using namespace std;
//  int main() {
//      srand (time(0));
//      int a=rand()%10;
//      int b=rand()%10;
//      cout<<"what is the output of "<<a<<"+"<<b<<"?";
//      int ans ;
//      cin >>ans;
//      if (ans==(a+b)) {
//          cout<<"Correct";
//      }
//      else {
//          cout<<"Wrong";
//      }
//      return 0;
// }
//another one
// #include <iostream>
// using namespace std;
//  int main () {
//      srand (time(0));
//      int a = rand()%10;
//      int b = rand()%10;
//      cout<< "what is the output of " <<a<<"+"<<b<<endl;
//      int ans;
//      cin >>ans;
//      while (ans!=(a+ b)) {
//          cout<<"Incorrect answer ";
//          cout<<"what is the output of:"<<a<<"+"<<b<<endl;
//          cin>>ans;
//
//      }
//  }
// another one
// #include <iostream>
//
//     int main () {
//         int sum =0, i=1;
//         while(i<=10) {
//             sum += i;
//
//             std::cout<<i<<" ";
//             i++;
//         }
//     }
// #include <iostream>
// using namespace std;
//  int main() {
//      int count=0;
//      while (count<=100) {
//          cout<<"Welcome to c++"<<endl;;
//          count++;}}
// hackerrank.com problem
// #include <iostream>
//
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     if (n==1) cout<<"one";
//     else if (n==2) cout<<"two";
//     else if (n==3) cout<<"three";
//     else if (n==4) cout<<"four";
//     else if (n==5) cout<<"five";
//     else if (n==6) cout<<"six";
//     else if (n==7) cout<<"seven";
//     else if (n==8) cout<<"eight";
//     else if (n==9) cout<<"nine";
//     else  cout<<"Greter than 9 ";
//     return 0;
// }
// #include <iostream>
//
//  using namespace std;
//  int main() {
//      int guessnumber;
//      srand(time(0));
//
//      int randomnumber=rand()%101;
//      cout<<"enter the  guesses number from 1 to 100: ";
//
//      cin>>guessnumber;
//
//      while (randomnumber != guessnumber) {
//
//          if (guessnumber>randomnumber)
//              cout<<"too high"<<endl;
//              else cout<<"too low"<<endl;
//
//          cout<<"enter the guess number";
//              cin>>guessnumber;
//
//      }
//      cout<<"correct!! the coorect number is   "<<guessnumber<<endl;
//  return 0;
//  }
// #include <iostream>
// using namespace std;
//  int main () {
//      string ch="yes";
//      while (ch=="yes") {
//          srand (time(0));
//          int a = rand()%10;
//          int b = rand()%10;
//          cout<< "what is the output of " <<a<<"+"<<b<<endl;
//          int ans;
//          cin >>ans;
//          while (ans!=(a+ b)) {
//              cout<<"Incorrect answer ";
//              cout<<"what is the output of:"<<a<<"+"<<b<<endl;
//              cin>>ans;
//          }
//          cout<<"correct answer"<<endl;
//          cout<<"Do you want to play again:";
//          cin>>ch;
//      }
//  }
// #include <iostream>
// using namespace std;
//  int main () {
//      int temperature, total=0, count=0;
//      char reply;
//      do {
//          cout<<"Enter temperature : "<<endl;
//          cin>>temperature;
//          count++;
//          total+=temperature;
//          cout<<"do you want to continue? y/n"<<endl;
//          cin>>reply;
//      }while (reply!='n');
//      cout<<"average is "<<total/count<<endl;
//  }
// #include <iostream>
//  using namespace std;
//   int main () {
//    double totalrent=0, curpay=1000;
//    for (int i=0;i < 5;i++) {
//     totalrent+=curpay;
//     cout<<i+1<<"year is"<<curpay<<endl;
//     curpay+=curpay*0.03;
//    }
//    cout<< "Total payment is " <<totalrent<<endl;
//    return 0;
//   }