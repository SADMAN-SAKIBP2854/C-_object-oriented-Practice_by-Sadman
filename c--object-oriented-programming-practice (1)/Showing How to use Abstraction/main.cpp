#include <stdio.h>
#include <iostream>
using std::string;



class AbstractEmployee{
    virtual void AskForPromotion()=0;
};





class Employee:AbstractEmployee{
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
    
    void AskForPromotion(){
        if (Age>30)
        std::cout<<Name<<"\t Got promoted"<<std::endl;
        else
        std::cout<<Name<<"\t Sorry Not promoted"<<std::endl;
    }
    
};


int main()
{
Employee employee1=Employee("Sadman", "Setex", 27);
//employee1.printing_employee();

Employee employee2=Employee("Mysha", "Ford", 20);
//employee2.printing_employee();

employee1.AskForPromotion();
employee2.AskForPromotion();
/*std::cout <<"Name:" <<employee1.Name << std::endl;
std::cout <<"Company:" <<employee1.Company << std::endl;
std::cout <<"Age:" <<employee1.Age << std::endl;
*/


}