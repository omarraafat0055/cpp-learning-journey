#include<iostream>

int A=400;  // global variable 

int second()

{
    std::cout<<A<<" coming from second function\n";
    // std::cout<<B<<" coming from second function\n";    ...undefined
    //   بس local variabl موجود في الداله الاساسيه Bعلشان المتغير      (error)
}

int main()
{
int B=100;  // local variable 
    std::cout<<A<<" coming from main function\n";
    std::cout<<B<<" coming from main function\n";
    second();
return 1;
}
    
