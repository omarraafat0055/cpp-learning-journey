#include<iostream>

//                   type conversion

int main()
{
    int x;
    double y=10.5;
        x=y;
        // compiler convert double value then assign
        std::cout<<x<<"\n";   // 10
        std::cout<<sizeof(x)<<"\n";  // 4 byte


{
    
        
             char s='s';
             double d=50;
             std::cout<<int(s)<<"\n";  //115
             std::cout<<s + d<<"\n";   // 115 + 50 = 165
             std::cout<<sizeof(s)<<"\n";     // 1 byte

}


int p=50;
double b=20.5;
//فجمعهم عادي بالكسر double  المترجم اتعامل مع القيمتين انهم 

// عملية حسابية بين نوعين مختلفين، الكومبايلر بيحوّل النوع "الأصغر" (الأقل دقة) للنوع "الأكبر" (الأعلى دقة) عشان محدش يخسر بيانات

//  int → long → float → double   الترتيب (من الأصغر للأكبر تقريبًا)   
std::cout<< p + b<<"\n";  //50 + 20.5 = 70.5
std::cout<< sizeof(p + b)<<"\n";  //  8 byte

int h=50.6;
double k=20.5;
std::cout<< h + int(k)<<"\n";  //50 + 20 = 70
std::cout<< h + (int)k<<"\n";  //50 + 20 = 70
std::cout<< sizeof(h + int(k))<<"\n";  //  4 byte
std::cout<< sizeof(h + (int)k)<<"\n";  //  4 byte

}


