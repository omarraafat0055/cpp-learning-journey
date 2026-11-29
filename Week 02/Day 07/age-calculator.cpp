/*
  calculate your age application
  */
 #include<iostream>
 
 int main()
 {
     std::cout<<"============================\n";
     std::cout<<"===calculate your age app===\n";
     std::cout<<"============================\n";

     int age;
     std::cout<<" age is ";
     std::cin>>age;
     std::cout<< age <<"\n";
     int age_in_days=age * 365;
     int age_in_hours=age_in_days * 24;
     int age_in_minutes=age_in_hours * 60;
     int age_in_second=age_in_minutes * 60;
     std::cout<<" age_in_days_is "<< age_in_days <<" Days\n";
     std::cout<<" age_in_hours_is "<< age_in_hours <<" hour\n";
     std::cout<<" age_in_minutes_is "<< age_in_minutes <<" minute\n";
     std::cout<<" age_in_second_is "<< age_in_second <<" second\n";

     
     return 0;
}
