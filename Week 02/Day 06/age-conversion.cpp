 #include<iostream>
 
 int main()
{
         int age;
     std::cin>>age;
     std::cout<<age<<"\n";
     int age_in_days=age * 365;
     int age_in_hours=age_in_days * 24;
     int age_in_minutes=age_in_hours * 60;
     std::cout<<age_in_days<<"\n";
     std::cout<<age_in_hours<<"\n";
     std::cout<<age_in_minutes<<"\n";

}