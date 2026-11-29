#include<iostream>

/*
                 Linux دي النتيجة على بيئة  
                 
int = 4 bytes
long int = 8 bytes
long long int = 8 bytes

                windows دي النتيجة على بيئة  

int = 4 bytes
long int = 4 bytes (زي int بالظبط!)
long long int = 8 bytes

*/


// RAM يتم استخدام الحجم المناسب حسب الارقام ال هسجلها في 

int main()
{
    int value=200;
    std::cout<<sizeof(value)<<"\n";     // 4 byte
    
    // using small_value=short int;
    short new_value=300;
    std::cout<<sizeof(new_value)<<"\n"; // 2 byte
 
    
// using بإسم تاني ثابت استخدم ال  long long int  لوعاوز اسمي ال 
// typedef  او استخدام 

 using big_value=long long int;
     big_value last_value=100;      
    std::cout<<sizeof(last_value)<<"\n"; // 8 byte 

  typedef long long int big_value;
     big_value lastt_value=100;      
    std::cout<<sizeof(lastt_value)<<"\n"; // 8 byte



                 std::cout<<"\n================================\n";

    //طباعة قيم موجبه او سالبه signed
    signed int new_new_value=-200;
    std::cout<<new_new_value<<"\n";     // -200
    std::cout<<sizeof(new_new_value)<<"\n";     // 4
    
                 std::cout<<"\n================================\n";

    //طباعة قيم موجبه فقط unsigned
     unsigned int new_new_new_value=200;
     std::cout<<new_new_new_value<<"\n";     // 200
     std::cout<<sizeof(new_new_new_value)<<"\n";     // 4
    
     unsigned int last_last_value=-200;
     std::cout<<last_last_value<<"\n";     // هيطلع ارقام غريبه


    return 0;
}


