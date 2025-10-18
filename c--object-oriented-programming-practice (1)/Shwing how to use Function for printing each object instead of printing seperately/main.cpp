#include <stdio.h>
#include <iostream>
using std::string;

class Employee{
public:
    string Name;
    string Company;
    int Age;
    void printing_employee(){
        std::cout <<"Name:" <<Name << std::endl;
        std::cout <<"Company:" <<Company << std::endl;
        std::cout <<"Age:" <<Age << std::endl;
    }
    
    
    
};


int main()
{
Employee employee1;
employee1.Name="Sadman";
employee1.Company="Setex";
employee1.Age=27;
employee1.printing_employee();

Employee employee2;
employee2.Name="Mysha";
employee2.Company="Ford";
employee2.Age=20;
employee2.printing_employee();

/*std::cout <<"Name:" <<employee1.Name << std::endl;
std::cout <<"Company:" <<employee1.Company << std::endl;
std::cout <<"Age:" <<employee1.Age << std::endl;
*/


}