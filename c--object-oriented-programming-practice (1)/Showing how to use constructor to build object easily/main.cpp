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
    
    ///Using Contructor
    Employee(string name, string company,int age){
        Name=name;
        Company=company;
        Age=age;
    }
    
    
    
};


int main()
{
Employee employee1=Employee("Sadman", "Setex", 27);
employee1.printing_employee();

Employee employee2=Employee("Mysha", "Ford", 20);
employee2.printing_employee();

/*std::cout <<"Name:" <<employee1.Name << std::endl;
std::cout <<"Company:" <<employee1.Company << std::endl;
std::cout <<"Age:" <<employee1.Age << std::endl;
*/


}