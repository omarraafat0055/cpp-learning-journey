#include<iostream>
using namespace std;
int main()
{
    const int n=5;
    int arr[n];
    int*p=arr;

    cout<<"enter 5 integer numbers\n";
    for(int i=0 ; i<n ; i++)
    {
        cin>>*(p+i);
    }
    cout<<"original array\n";
    for(int i=0 ; i<n ; i++)
    {
        cout<<*(p+i)<<"\n";
    }
    int*first= arr;
    int*last= arr + n - 1;
    while(first < last)
    {
        int temp=*first; //(temporary) بيحفظ القيمه فيها بشكل مؤقت
        *first=*last;
        *last=temp;
        first++;
        last--;
    }
    cout<<"Reverse array\n";
    for(int i=0 ; i<n ; i++)
    {
        cout<<*(p+i)<<"\n";
    }
    return 0;
}