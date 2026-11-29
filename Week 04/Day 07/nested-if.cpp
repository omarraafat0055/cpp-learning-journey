//           nested if conditions          الشرط المتداخل

#include<iostream>
using namespace std;
int main()
{
int age;
int point;
cout<<"your age is\n";
cin>>age;
cout<<"your point is\n";
cin>>point;

if(age >= 18)
{
    cout<<"welcome your age is ok\n";

    if(point >= 500)
    {
        cout<<"your vip\n";
    }
}
else
{
    cout<<"rong\n";
}
return 0;
}