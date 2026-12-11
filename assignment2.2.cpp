#include<iostream>
using namespace std;

class Book
{
    public:
    int id;
    string name;
    float price;

    Book(int i,string n,float p)
    {
        id=i;
        name=n;
        price=p;
    }

    Book(Book &b)
    {
        id=b.id;
        name=b.name;
        price=b.price;
    }

    void display()
    {
        cout<<"Book ID: "<<id<<endl;
        cout<<"Book Name: "<<name<<endl;
        cout<<"Book Price: "<<price<<endl;
    }

    ~Book()
    {
        cout<<"Destructor called"<<endl;
    }
};

int main()
{
    Book b1(101,"C++ Programming",500);

    Book b2(b1);

    cout<<"Original Book Details"<<endl;
    b1.display();

    cout<<"Copied Book Details"<<endl;
    b2.display();

    return 0;
}