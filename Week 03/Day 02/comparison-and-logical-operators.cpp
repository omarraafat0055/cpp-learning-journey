// Comparison and logical operators
#include<iostream>
using namespace std;
int main()
{
    cout<<(10 == 10)<<"\n";
    cout<<(100 == 10)<<"\n";
    cout<<(100 != 100)<<"\n";
    cout<<(50 > 70)<<"\n";
    cout<<(100 < 1000)<<"\n";
    cout<<(100 >= 100)<<"\n";
    cout<<(100 <= 60)<<"\n";

    int age = 20;
    int point = 800;
    cout<<(age >= 18 && point >= 600)<<"\n";

    int num = 50;
    int view = 500;
    int likes = 5000;
    cout<<(num > 60 || view >= 500 && likes >= 5000)<<"\n";

    cout<<(40==40)<<"\n";
    cout<<!(40==40)<<"\n";
    cout<<(50 > 40)<<"\n";
    cout<<!(50 > 40)<<"\n";
    cout<<!(100 == 40)<<"\n";
    return 0;
}
