//           operators
#include<iostream>
using namespace std;
int main()
{
    cout<<10 + 5<<"\n";   // 15
    cout<<sizeof(10 + 5)<<"\n";  // 4 byte
    
    cout<<10.5 + 9<<"\n";   // 19.5
    cout<<sizeof(10.5 + 9)<<"\n";  // 8 byte
    cout<<int(10.5) + 9<<"\n";   //   19
    cout<<sizeof(int(10.5) + 9)<<"\n";  // 4 byte
    cout<<10.5 + 9.5f<<"\n";   //   20

cout<<"\n==============================\n";


cout<<10 - 5<<"\n";    // 5
cout<<10 - 20<<"\n";   // -10
cout<<10 - -10<<"\n";  // 20


cout<<"\n==============================\n";
cout<<20 / 10<<"\n";   // 2
cout<<20 / 3.f<<"\n";   // 6.66667
cout<<20 / 3<<"\n";   // 6          هيجيب اقرب رقم صحيح للقسمة
cout<<20 % 3<<"\n";   // 2
cout<<20 % 5<<"\n";   // 0
cout<<10 % 7<<"\n";   // 3

// فقط  int   يتعامل مع ال    moudels (%)
// cout<<20.5 % 5<<"\n";   // problem

    



int a=10;
// a=a + 10;
// cout<<a<<"\n";  // 10 + 10 = 20
 a += 10;
cout<<a<<"\n";  // 10 + 10 = 20

int h=20;
// h=h - 10; 
// cout<<h<<"\n";  // 20 - 10 = 10
h -=10;
cout<<h<<"\n";  // 20 - 10 = 10




int t=50;
// t= t * 2;
// cout<<t<<"\n";   //50 * 2 = 100

t *= 2;
cout<<t<<"\n";   //50 * 2 = 100

int p=40;
// p= p / 4;
// cout<<p<<"\n";   // 10

p /= 4;
cout<<p<<"\n";    // 40 / 4 = 10


int n=10;
// n= n % 2;  // 0
// cout<<n;

n %= 2;
cout<<n;  // 0
return 1;
}