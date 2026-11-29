//                comparison operators
/*
== equel
!= not equel
> greater then
< less then
>= greater then or equel
<= less then or equel
*/


#include<iostream>
using namespace std;
int main()
{
    cout<<(10 == 10)<<"\n";   // 1 = true
    cout<<(100 == 10)<<"\n";   // 0 = false
    cout<<(100 != 100)<<"\n";   // 0 = false
    cout<<(50 > 70)<<"\n";   // 0 = false
    cout<<(100 < 1000)<<"\n";   // 1 = 
    cout<<(100 >= 100)<<"\n";   // 1 = true
    cout<<(100 <= 60)<<"\n";   // 0 = false
 cout<<"\n====================================================\n";
 
 
//           logical operaters
/*
طبعا اقدر اعمل كذا شرط في نفس اللحظه
&& and
|| or
! not
*/

//    event 
int age = 20;
int point = 800;
// cout<< (age>=18) <<"\n";   // 1 = true
// cout<<(point>=600)<<"\n";  // 1 = false
cout<<(age >= 18  &&  point >= 600)<<"\n";     // 1 = true
//false لو شرط متحققش هيطبع (0)  

cout<<"\n====================================================\n";

int num = 50;
int view = 500;
int likes = 5000;
cout<<(num > 60  ||  view >= 500  &&  likes >= 5000)<<"\n";      // 1 = true
//true لو شرط متحققش و التاني اتحقق هيطبع  (1)  

cout<<"\n====================================================\n";

cout<<(40==40)<<"\n";    // 1 = true
cout<<!(40==40)<<"\n";   // 0 = false            not true

cout<<"\n====================================================\n";

cout<<(50 > 40)<<"\n";    // 1 = true
cout<<!(50 > 40)<<"\n";   // 0 = false           not true
cout<<!(100 == 40)<<"\n";   // 1 = true         not fals


 return 0;
}