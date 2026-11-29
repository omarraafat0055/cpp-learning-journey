#include <iostream>

using namespace std;

int main()
{
    int grade;
    cin>>grade;
    if(grade<50)
    {
        cout<<"the score is failed";
    }
    else if(grade>=50 && grade<65)
    {
        cout<<"the grade is passed";
    }
    else if(grade>=65 && grade<75)
    {
        cout<<"the grade is good";
    }
    else if(grade>=75 && grade<85)
    {
        cout<<"the grade is very good";
    }
    else{
        cout<<"the grade is excellent";
    }
    return 0;
}
