#include<iostream>


int main()
{
// 1 kilobyte = 1024 bytes
// 1 byte = 8 bits

int kilobyte;
std::cout<<"ُ enter kilobyte value ";
std::cin>>kilobyte;

int convert_kilobyte_to_bytes = kilobyte * 1024;
int convert_kilobyte_to_bits_is = convert_kilobyte_to_bytes * 8;
std::cout<<"convert_kilobyte_to_bytes_is = "<<convert_kilobyte_to_bytes<<"\n";
std::cout<<"convert_kilobyte_to_bits_is = "<<convert_kilobyte_to_bits_is<<"\n";

return 0;

}
