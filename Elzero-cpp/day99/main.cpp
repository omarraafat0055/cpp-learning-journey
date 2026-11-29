#include <iostream>

using namespace std;

int main()
{
  int x,y,z;
  cin>>x>>y>>z;

  if(x>y && x>z)
  {
      cout<<"the largest value is a:"<<x;

  }
  else if (y>x && y>z)
  {
      cout <<"the largest value is b:"<<y;
  }
  else {
    cout<<"the largest value is c:"<<z;
  }
    return 0;
}
