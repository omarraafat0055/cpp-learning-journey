#include<iostream>
using namespace std;
int main()
{
    const int n=5;
    int arr[n], x;
    int *p=arr;
    int *found=nullptr;

    cout<<"enter 5 integer numbers\n";
    for(int i=0 ; i<n ; i++)
    {
        cin>>*(p+i);
    }
    cout<<"Enter the value of x\n";
    cin>>x;
    for(int i=0 ; i<n ;i++)
    {
        if(*(p+i) == x)
    {    
        found = p+i;
        break;
    }
  }
    if(found != nullptr)
    cout<<"Address of x= "<<found<<"\n";
    else
    cout<<"x is not found\n"; 
    
return 0;
}