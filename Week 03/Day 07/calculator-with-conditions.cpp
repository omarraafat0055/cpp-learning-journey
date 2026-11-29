#include <iostream>

using namespace std;

int main()
{
   float x,y;
   char choice;
   cin>>x>>y;
   cout<<"1-addition"<<endl;
   cout<<"2-subtraction"<<endl;
   cout<<"3-multiplication"<<endl;
   cout<<"4-division"<<endl;
   cin>>choice;
   if(choice=='a')
   {
       cout<<x+y;
   }
   else if (choice=='b')
   {
       cout<<x-y;
   }
   else if (choice=='m')
   {
       cout<<x*y;
   }
   else if (choice=='d')
   {
       cout<<x/y;
   }
    return 0;
}
