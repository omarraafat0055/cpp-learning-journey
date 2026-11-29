#include <iostream>

using namespace std;

int main()
{
    float grade;
    cin>>grade;
    if(grade>=50 && grade<=65){
        cout<<"fair";
    }else if(grade>65 && grade<75){
        cout<<"good";
    }else if (grade>=75 && grade<85){
        cout<<"very good";
    }else if (grade>=85){


        cout<<"perfect";
    }else{
        cout<<"failed";
    }

    return 0;
}
