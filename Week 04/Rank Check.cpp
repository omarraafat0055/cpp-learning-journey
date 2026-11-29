//       user rank checker

#include<iostream>
using namespace std;
int main()
{
    int points;
    cout<<"your point is";
    cin>>points;

    if(points > 0 && points <=50)
    {
        cout<<"your rank is nurmal";
    }
    else if(points > 50 && points<=100)
    {
        cout<<"your rank is good";
    }
    else if(points > 1000)
    {
        cout<<"your rank very good";
    }
    else
    {
        cout<<"you not have any rank";
    }
    return 0;
}