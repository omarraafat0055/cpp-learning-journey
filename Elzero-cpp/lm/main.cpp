#include <iostream>

using namespace std;

int main()
{
    int grade;
    cin>>grade;
    if (grade >= 0 && grade <= 100) {
    //  (excellent, good, etc.)
} else {
    cout << "Invalid grade! Please enter a value between 0 and 100.";
}

    if(grade>=90)
    {
        cout<<"excellent";
    }
    else if(grade>=75 && grade<=89)
    {
        cout<<"good";
    }
    else if(grade>=50 && grade<=74)
    {
        cout<<"pass";
    }
    else{
        cout<<"fail";
    }
    return 0;
}
