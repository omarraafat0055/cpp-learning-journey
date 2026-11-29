#include<iostream>
using namespace std;
int main()
{
    int arr[5]={10,40,55,31,17};
    for(int i=0 ; i<5 ; i++)
    {
        cout<<arr[i]<<"\n";
    }
    for(int i=0 ; i<5 ; i++)
    {
        cout<<*(arr+i)<<"\n";
    }

    return 0;
}