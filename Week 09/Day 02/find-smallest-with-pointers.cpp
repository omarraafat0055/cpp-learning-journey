#include<iostream>
using namespace std;
int main()
{
    const int n=5;
    int arr[n];
    int*p=arr;

    cout<<"Enter 5 integer numbers\n";
    for(int i=0 ; i<n ; i++)
    {
        cin>>*(p+i);
    }
    int smallest=*p;
    for(int i=1 ; i<n ; i++)
    {
        if(*(p+i)<smallest)
        smallest=*(p+i);
    }
    cout<<"Array\n";
    for(int i=0 ; i<n ; i++)
    
        cout<<*(p+i)<<"\n";
        cout<<"smallest= "<<smallest<<"\n";

    return 0;
}