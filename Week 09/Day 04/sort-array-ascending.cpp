#include<iostream>
using namespace std;

    void ReadArr(int*p,int n)
    {
        for(int i=0 ; i<n ; i++)
        cin>>*(p+i);
    }
    void PrintArr(int*p,int n)
    {
        for(int i=0 ; i<n ; i++)
        cout<<*(p+i)<<"\n";
    }
    int main()
    {
        const int n=5;
        int arr[n];
        cout<<"Enter 5 integer numbers\n";
        ReadArr(arr,n);
        PrintArr(arr,n);
        for(int i=0 ; i<n-1 ; i++)
           for(int j=0 ; j<n-1-i ; j++)
           if(*(arr+j)>*(arr+j+1))
           {
              int temp=*(arr+j);
              *(arr+j)=*(arr+j+1);
              *(arr+j+1)=temp;
           }
           PrintArr(arr,n);
           return 0;

    }
