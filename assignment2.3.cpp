#include<iostream>
using namespace std;

class Student
{
    public:
    int rollno;
    string name;
    static int count;

    Student(int r,string n)
    {
        rollno=r;
        name=n;
        count++;
    }

    void display()
    {
        cout<<"Roll Number: "<<rollno<<endl;
        cout<<"Name: "<<name<<endl;
    }

    static void showcount()
    {
        cout<<"Total Students: "<<count<<endl;
    }
};

int Student::count=0;

int main()
{
    Student s1(101,"Rahul");
    Student s2(102,"Amit");
    Student s3(103,"Rohan");

    s1.display();
    s2.display();
    s3.display();

    Student::showcount();

    return 0;
}