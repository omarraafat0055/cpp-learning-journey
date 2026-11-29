#include<iostream>

int main(){
     int price=700;  //declare a new variable
    //  std::cout<<price<<"\n";
    //     لو عاوز تطبع ال 700 و فنفس الوقت هتحدث القيمه اطبعها تحتها الاول
     price=550;  //update value
     int Price=650;  // p  Pلازم اسم المتغير يكون مختلف عن الاول 
     Price=100;

    //  variables nameing rules & best practices   ل سطر 10/11
     int omar=300;          //bad style
     std::cout<<omar<<"\n";
         std::cout<<"\n=============\n";

     std::cout<<price<<"\n";
        std::cout<<"\n==============\n";

     std::cout<<Price<<"\n";
    
     
     return 0;
    
}