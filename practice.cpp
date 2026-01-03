// positive  and negative
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     cout << (n < 0 ? "negative" : "positive");
//     return 0;
// }
// //////////////
/////Even or Odd number:
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     cout<<(n%2==0?"even":"odd");
// }
//////////Sum of First N Natural numbers: 
// #include <iostream>
// using namespace std;

// int main() {
//     long long  n;
//     cin >> n;

//     int sum = 0;
//     for (int i = 1; i <= n; i++) {
//         sum += i;
//     }

//     cout << "sum of " << n << " numbers : " << sum;
//     return 0;
// }
// #include <iostream>
// using namespace std;
// int main(){
//     int n=5;
//     int sum=n*(n+1)/2;
//     cout<<sum;
// }
////////////Find the Sum of Numbers in a Given Range
// #include<iostream>
// using namespace std;
// int main()
// {
//     int num1 = 5;
//     int num2 = 111;
//     int sum = 0;
//     for (int i = num1; i <= num2; i++)
//         sum = sum + i;
//     cout << sum;
//     return 0;
// }
//Find the Greatest of the Two Numbers
// #include <iostream>  
// #include <math.h>
// using namespace std;

// int main ()
// {
//     int num1, num2;
//     num1=11,num2=15;
 
//     if (num1 == num2)
//         cout << "both are equal";
//     else
//         cout << max(num1,num2) << " is greater";

//     return 0;
// }
//Program to find the Greatest of three numbers
#include <iostream>
using namespace std;
int main(){
    int a=2,b=34,c=22;
    if ((a>=b)&&(a>=c)){
        cout<<"a is greater";
    }
    else if((b>=a)&&(b>=c)){
        cout<<" b is greater ";

    }else {
        cout<<"c is greater";
    }
}