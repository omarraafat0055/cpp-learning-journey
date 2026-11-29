#include<iostream>


int second() 
{
    int b=300;
   std::cout<< b << " coming from second function "<<"\n";
return 0;
}
// الكود يتم قراءته من فوق لتحت 
// errorلو الداله الثانيه  موجوده بعد الداله الاوله هيطبع 
int main()
{
    int a=100;
    // في الطباعه يتوقف علي ترتيبها في السطر بعد الداله الاساسيهout put ترتيب  
    std::cout<< a << " coming from main function "<<"\n";
    second();  // لو مدخلتش الداله الثانيه جوه الداله الاساسيه مش هتطبع
return 0;
}
 
   