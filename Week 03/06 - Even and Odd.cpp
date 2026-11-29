//       training app
//            even / odd  checker


#include<iostream>
using namespace std;
int main()
{
int num;
cout<<"enter your number";
cin>>num;
//(num % 2 != 0)       odd
if(num % 2 == 0)     //even  
{
    cout<<"your number is even";
}
else
{
    cout<<"your number is odd";
}
return 0;
}