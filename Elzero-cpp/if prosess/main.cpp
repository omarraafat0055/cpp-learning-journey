#include <iostream>

using namespace std;

int main()
{
  int age;
  int point;
  int rank;
  cout<<"enter your age & point & rank\n";
  cin>>age>>point>>rank;
  if(age>=18){
    cout<<"welcome your age is okay\n";
  }else if (point>=800){
      cout<<"welcome your point is okay\n";
  }else if (rank>=8){
      cout<<"welcome your rank is okay\n";
  }else {
      cout<<"i,m sorry";

  }

    return 0;
}
