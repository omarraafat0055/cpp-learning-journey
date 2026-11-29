// sizeof(اسم_المتغير أو نوع_البيانات)
// cout << sizeof(int) << endl;     // 4 Byte
// cout << sizeof(float) << endl;   // 4 Byte
// cout << sizeof(double) << endl;  // 8 Byte
// cout << sizeof(char) << endl;    // 1 Byte
// cout << sizeof(bool) << endl;    // 1 Byte

#include<iostream>

int main()
{
    int num=5.5 ;
    std::cout<<num<<"\n";   //5
    std::cout<<sizeof(num)<<"\n";     // 4bit
    
    {
        std::cout<<"\n====================\n";
    }
    
    float f1=5.5f ;     // floatعلشان تخلي القيمه  f حط 
    std::cout<<f1<<"\n";   //5.5
    std::cout<<sizeof(f1)<<"\n";     // 4bit
    
    {
        std::cout<<"\n====================\n";
    }
    
    double dob=5.5 ;
    std::cout<<dob<<"\n";   //5.5
    std::cout<<sizeof(dob)<<"\n";     // 8bit
 
    float x=3.14;
    std::cout<<x<<"\n";     //3.14

// الكومبايلر بيتعامل علي اساس المتغير مش قيمة المتغير

{
    std::cout<<"\n==================\n";
}

if (x == 3.14) {     //علشان يطبع صح لازم تخليها x==3.14f
    std::cout << "True";
} else {
    std::cout << "False"; // هذا ما سيتم طباعته غالباً!
}

    return 0;
}