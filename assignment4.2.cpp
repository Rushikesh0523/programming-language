#include<iostream>
using namespace std;

class Shape
{
    public:

    virtual void area()
    {
        cout<<"Shape Area"<<endl;
    }
};

class Circle:public Shape
{
    public:

    void area()
    {
        int r=5;
        cout<<"Circle Area: "<<3.14*r*r<<endl;
    }
};

class Square:public Shape
{
    public:

    void area()
    {
        int side=4;
        cout<<"Square Area: "<<side*side<<endl;
    }
};

int main()
{
    Shape *p;

    Circle c;
    Square s;

    p=&c;
    p->area();

    p=&s;
    p->area();

    return 0;
}