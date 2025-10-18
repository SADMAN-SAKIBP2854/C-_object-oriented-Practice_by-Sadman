
#include <stdio.h>
#include <iostream>
using std::string;

class Employee{
public:
    string Name;
    string Company;
    int Age;
    
};


int main()
{
Employee employee1;
employee1.Name="Sadman";
employee1.Company="Setex";
employee1.Age=27;
std::cout <<"Name:" <<employee1.Name << std::endl;
std::cout <<"Company:" <<employee1.Company << std::endl;
std::cout <<"Age:" <<employee1.Age << std::endl;


}