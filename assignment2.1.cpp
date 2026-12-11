#include<iostream>
using namespace std;

class Employee
{
    public:
    int id;
    string name;
    float salary;
    float bonus;

    Employee()
    {
        id=101;
        name="Rahul";
        salary=20000;
        bonus=5000;
    }

    Employee(int i,string n,float s,float b)
    {
        id=i;
        name=n;
        salary=s;
        bonus=b;
    }

    void display()
    {
        cout<<"Employee ID: "<<id<<endl;
        cout<<"Employee Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;
        cout<<"Bonus: "<<bonus<<endl;
        cout<<"Total Salary: "<<salary+bonus<<endl;
    }
};

int main()
{
    Employee e1;

    Employee e2(102,"Amit",25000,5000);

    cout<<"Default Constructor"<<endl;
    e1.display();

    cout<<"Parameterized Constructor"<<endl;
    e2.display();

    return 0;
}