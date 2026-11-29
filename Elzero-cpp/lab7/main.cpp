#include <iostream>

using namespace std;

int main()
{
    float n1,n2,n3,n4;
    char op;
    cin>>n1>>n2>>n3>>n4;
    cin>>op;
    if(op=='+')
    {
        cout<<n1+n2+n3+n4<<endl;
    }
    if(n1>n2 && n1>n3 && n1>n4)
    {
        cout<<"n1 is the largest";
    }
    else if(n2>n1 && n2>n3 && n2>n4)
    {
        cout<<"n2 is the largest";
    }
    else if(n3>n1 && n3>n2 && n3>n4)
    {
        cout<<"n3 is the largest";
    }
    else if(n4>n1 && n4>n2 && n4>n3)
    {
        cout<<"n4 is the largest"<<endl;
    }
    return 0;
}
