#include<iostream>
using namespace std;
int main()
{
  char msg[] = "Hello";
  char * ptr;
  ptr=msg;
  *ptr='m'; //m ل Hو يحول ال  msg هيروح لاول قيمه مخزنه في ال 
   ptr++; //انتقل للعمود التالي
  *ptr='a';
  ptr+=2; //هيغير القيمه ال بعد اخر قيمه ب2  
  *ptr='k';
  cout<<msg;

  return 0;
}