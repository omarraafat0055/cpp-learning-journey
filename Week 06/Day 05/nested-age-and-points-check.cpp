#include <iostream>
using namespace std;
int main()
{
    int age=25;
    int point=1000;

    if(age>=18)
    {
        cout<<"welcome your age is okay";
        if(point>=800)
        {
            cout<< "you are vip" ;
        }
    }
    else if (age<18)
    {
        cout<<"warning";
    }
return 0;
}

