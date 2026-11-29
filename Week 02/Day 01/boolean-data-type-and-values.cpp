        //            Data tybe

// int	أعداد صحيحة (بدون فاصلة عشرية)	int age = 25;
// float	أعداد عشرية (دقة عادية)	float price = 9.99f;
// double	أعداد عشرية (دقة أعلى من float)	double pi = 3.14159;
// char	   حرف واحد	 char grade = 'A';
// bool	  true=1 أو false=0	     bool is_open = true;
// void	   مفيش قيمة (بيتستخدم مع الدوال)     void print();
  


#include<iostream>

int main()
{
   
    bool is_open=true;
    std::cout<<is_open + 9<<"\n";  // 1 + 9 =10
    std::cout<<is_open + true + true + false<<"\n";    // 1 + 1 + 1 + 0 =3
    bool test_one=10>8;
    std::cout<<test_one<<std::endl;   //true = 1
    bool test_two=false;
    std::cout<<test_two<<std::endl;   //false = 0
    bool test_three=100>500;
    std::cout<<test_three<<std::endl; //false = 0

    std::cout<<sizeof(test_one)<<std::endl;    // 1
    std::cout<<sizeof(test_two)<<std::endl;    // 1

//   (true or false) بيحدد إزي كان المتغير bool
//   اما اي متغير تاني بيطبع القيمه (int & float & double )
    int num=50;
    bool num_one=50;
    bool num_two=-20;
    bool num_three=0;
std::cout<<num<<"\n";        // 50
std::cout<<num_one<<"\n";    // 1
std::cout<<num_two<<"\n";    // 1
std::cout<<num_three;        // 0

     return 0;
}


