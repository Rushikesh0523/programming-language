#include<iostream>
using namespace std;

class Student
{
    public:
    int rollno;
    string name;
    float marks;

    void accept()
    {
        cout<<"Enter roll number: ";
        cin>>rollno;

        cout<<"Enter name: ";
        cin>>name;

        cout<<"Enter marks: ";
        cin>>marks;
    }

    void display()
    {
        cout<<"Student Details"<<endl;
        cout<<"Roll number: "<<rollno<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Marks: "<<marks<<endl;

        if(marks>=40)
        {
            cout<<"Result: Pass"<<endl;
        }
        else
        {
            cout<<"Result: Fail"<<endl;
        }
    }
};

int main()
{
    Student s;

    s.accept();
    s.display();

    return 0;
}