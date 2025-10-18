#include <stdio.h>
#include <iostream>
using std::string;



class AbstractEmployee{
    virtual void AskForPromotion()=0;
};





class Employee:AbstractEmployee{
private:
    string Company;
    int Age;
protected:
    string Name;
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
    
    
    virtual void work(){//using virtual keyword defines at first check if derive class has any functions orr not
       std::cout<<Name<<"check mail, do cooking...sometimes"<<std::endl;
    }
    
};


class Developer:public Employee{// This public helps to access the parent class method or function whatever :p
    public:
    string FavProgrammingLanguage;
    
    Developer(string name, string company,int age,string favProgrammingLanguage)
    :Employee(name,company,age){
       FavProgrammingLanguage = favProgrammingLanguage;
    }
    void FixBug()
    {
        std::cout<<Name <<"\tFixed bug using"<<FavProgrammingLanguage<<std::endl;
    }
    
    void work(){
       std::cout<<Name<<"Tries new coding Language to learn"<<std::endl;
    }
};


class Chef:public Employee{// This public helps to access the parent class method or function whatever :p
public:
    string CookItem;
    Chef(string name, string company,int age,string cookitem)
    :Employee(name,company,age)
    {
       CookItem=cookitem; 
    }
    
    void ItemPreperation(){
        std::cout<<Name<<"Tries New"<<CookItem<<std::endl;
    }
    
    void work(){
       std::cout<<Name<<"try new dish every friday"<<std::endl;
    }
};


int main()
{
Developer d=Developer("Sadman","Detokay",25,"C++");
Chef c=Chef("Atik","Smilefood",34,"Fish Curry");
d.FixBug();
c.ItemPreperation();
d.AskForPromotion();//  public use of child class helps to access the parent class method or function whatever :p
c.AskForPromotion();// public use of child class helps  to access the parent class method or function whatever :p
d.work();
c.work();

//Using pointer to make it accesiible also use "virtual keyword"
Employee* e1= &d;//using pointer
Employee* e2= &c;///using pointer

e1->work();
e2->work();


}