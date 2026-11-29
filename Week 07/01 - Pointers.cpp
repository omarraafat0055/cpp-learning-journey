#include<iostream>
using namespace std;
int main()
{
    int x;
    x=10;
    int*ptr=&x;
    cout<<*ptr<<"\n";   // print the value of x
    cout<<ptr<<"\n";   // print the address of x
    *ptr+=5;  // Update vale of variable
    cout<<*ptr;   // print the new value

    return 0;
