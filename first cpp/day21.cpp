#include<iostream>

int main()
{
int age;
std::cout<<"your age is\n";
std::cin>>age;
int point;
std::cout<<"your point is\n";
std::cin>>point;

// std::cout<<(age>=18 ? "your age ok" : "beware");
std::cout<<(age>=18 ? "your age is ok" : (point>=500 ? "your point is ok" : "you can't sign in"));

return 0;
}