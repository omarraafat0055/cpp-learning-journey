#include <iostream>

using namespace std;

int main()
{
    int n;
    int sum=0;
    int count=0;
    float avg;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        if(i%2 !=0)
        {
            sum=sum+i;
            count++;
        }
    }
    avg=sum/(float)count;
    cout<<"the sum="<<sum<<endl;
    cout<<"the avg="<<avg;

    return 0;
}
