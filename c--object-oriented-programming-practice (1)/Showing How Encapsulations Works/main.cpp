#include <stdio.h>
#include <iostream>
using std::string;

class Employee{
private:
    string Name;
    string Company;
    int Age;
public:
    void setName(string name){
        
        Name=name;
    }
        string getName(){
        return Name;
    }
        void setCompany(string company){
        Company=company;
    }
        string getCompany(){
        return Company;
    }
        void setAge(int age){
        if (age<=20)
           Age=age;
    }
        int getAge(){
        return Age;
    }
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

employee1.setAge(39);
std::cout<<employee1.getName()<<"is"<<employee1.getAge()<<"years"<<std::endl;

/*std::cout <<"Name:" <<employee1.Name << std::endl;
std::cout <<"Company:" <<employee1.Company << std::endl;
std::cout <<"Age:" <<employee1.Age << std::endl;
*/


}