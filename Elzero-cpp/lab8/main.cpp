#include <iostream>

using namespace std;

int main()
{
    float x,y;
    char op;
    cin>>x>>y;
    cin>>op;

    switch(op)
    {
    case'+':
        cout<<x+y;
        break;

        case'-':
        cout<<x-y;
        break;

        case'*':
        cout<<x*y;
        break;

        case'/':
        cout<<x/y;
        break;

        default:
            cout<<"wrong op";
    }
    return 0;
}
