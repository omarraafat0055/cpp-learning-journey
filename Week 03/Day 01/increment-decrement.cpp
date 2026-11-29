//           pre/post increment
//           pre/post decrement

#include<iostream>
using namespace std;
int main()
{
        // post increment
    int likes=0;
    cout<<likes++<<"\n";  //0
    cout<<likes++<<"\n";  //1
    cout<<likes++<<"\n";  //2
    cout<<likes++<<"\n";  //3

cout<<"\n===============================\n";

        // pre increment
    int shares=0;
    cout<<++shares<<"\n";  // 1
    cout<<++shares<<"\n";  // 2
    cout<<++shares<<"\n";  // 3
    
    
    cout<<"\n=====================\n";
    
    // post decrement
int views=10;
cout<<views--<<"\n";  //10
cout<<views--<<"\n";  //9
cout<<views--<<"\n";  //8
cout<<views--<<"\n";  //7

cout<<"\n===============================\n";

    // pre decrement
int comments=5;
cout<<--comments<<"\n";  // 4
cout<<--comments<<"\n";  // 3
cout<<--comments<<"\n";  // 2


return 0;
}