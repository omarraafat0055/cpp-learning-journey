//             if condition

#include<iostream>
using namespace std;
int main()
{

    cout<<"welcome\n";

    int age;
     cout<<"your age is\n";
     cin>>age;

    if(age < 18)
    {
        cout<<"beware\n";
    }
    else
    {
        cout<<"accepted\n";
    }

    cout<<"see you agen\n";

    //    cout<<(age < 18 ? "beware\n" : "accepted\n");         هيخليه يطبع الشرط الصح تاني
    //   string msg = age < 18 ? "beware\n" : "accepted\n";
    //   cout<<msg;
/*
      ternary operator
      syntax

     ( condition is true ? true : false);

*/      
    
return 0;
}