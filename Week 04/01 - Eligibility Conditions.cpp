//               if , else if , else  conditions


#include<iostream>
using namespace std;
int main()
{
    int age;
    int rank;
    int point;
    cout<<"your age is\n";
    cin>>age;
    cout<<"your rank is\n";
    cin>>rank;
    cout<<"your point is\n";
    cin>>point;
    
    if(age >= 18)
    {
        cout<<"welcome your age is ok\n";
    }
     else if(rank > 7)
     {
         cout<<"welcome your rank is ok\n";
     }
     else if(point > 700)
     {
         cout<<"welcome point is ok\n";
     }
     else 
     {
         cout<<"i,m sorry you cant registration\n";
     }

return 0;
}
