//         check the greatest number


#include<iostream>
using namespace std;
int main()
{
    int num1;
    cout<<"enter your number1=";
    cin>>num1;
    int num2;
    cout<<"enter your number2=";
    cin>>num2;
    int num3;
    cout<<"enter your number3=";
    cin>>num3;

    if(num1 > num2 && num1 > num3)
    {
        cout<<"number 1 is the greatest number";
    }
    else if(num2 > num1 && num2 > num3)
    {
        cout<<"number 2 is the greatest number";
    }
    else if(num3 > num1 && num3 > num2)
    {
        cout<<"number 3 is the greatest number";
    }
    else
    {
        cout<<"all number are equal";
    }
    
    return 0;
}