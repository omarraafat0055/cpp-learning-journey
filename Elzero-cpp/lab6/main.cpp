#include <iostream>

using namespace std;

int main()
{
   float c,f;
   cin>>c>>f;
   char choice;
   cin>>choice;
   if(choice=='c')
   {
            c=(f-32)*5/9;
       cout<<c;
   }
   else if(choice=='f')
   {
       f=c*9/5+32;
       cout<<f;
   }
    return 0;
}
