#include <iostream>

using namespace std;

int main()
{
    int speed;
    cin>>speed;
    if(speed>=90)
    {
        cout<<"attention! speed is over";
    }
    else if (speed<90)
    {
        cout<<"your speed is save";
    }
    return 0;
}
