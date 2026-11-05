#include <bits/stdc++.h>
using namespace std;
class Employee{
    string ename;
public:
    Employee(string s){
        ename=s;
    }
    string getName(){
        return ename;
    }
    ~Employee(){
        cout<<"Employee is closed\n";
    }
};
class Company
{
    string cname;
    Employee *e;
public:
    Company(string s, Employee *em)
    {
        cname=s;
        e=em;
    }
    void getData()
    {
        cout<< "Company name : "<<cname<<endl;
        cout<< "Employee name : "<<e->getName()<<endl;
    }
    ~Company(){
        cout<< "Company is closed\n";
    }
};
int main()
{

    Employee e("Aronno");
    cout<< "Name = "<<e.getName()<<endl;
    Company c("Google", &e);
    c.getData();
    //here
    return 0;
}
