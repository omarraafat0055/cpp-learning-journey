#include<iostream>
using namespace std;
int main()
{
    const int n=5;
    int arr1[n],arr2[n];
    int*p=arr1;
    int*q=arr2;

    cout<<"Enter 5 integer numbers\n";

    for(int i=0 ; i<n ; i++)
    {
        cin>>*(p+i);
    }
    for(int i=0 ; i<n ; i++)
    {
        *(q+i)=5*(*(p+i));
    }
    cout<<"first array\n";
    for(int i=0 ; i<n ; i++)
    {
        cout<<*(p+i)<<"\n";
    }
    cout<<"second array\n";
    for(int i=0 ; i<n ; i++)
    {
        cout<<*(q+i)<<"\n";
    }

    return 0;
}