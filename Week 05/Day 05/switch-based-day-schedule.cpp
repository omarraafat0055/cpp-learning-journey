//                 switch
// بس (int / char) بتقبل بس نوع بيانات switch

#include<iostream>
using namespace std;
int main()
{
    int day;
    cout<<"enter day from 1 to 7 \n";
    cin>>day;

    switch(day)
    {
        // case 'x'      صح
        case 1:
        cout<< "open from 8.00 to 14.00 \n";  
        break;           //لو شلتها هيطبع الشرط الاول و الشرط البعده معاه 
// مش هيحصل اي مشكله (break) بس لو شلت 
        case 2:
        // cout<< "open from 12.00 to 15.00 \n";
        // break;
        case 3:
        cout<< "open from 12.00 to 15.00 \n";
        break; 

        case 4:
        cout<< "open from 8.00 to 15.00 \n";
        break;

        case 5:
        cout<< "open from 12.00 to 15.00 \n";
        break;

        default:
        cout<<"closed \n";
        
    }

return 0;

}