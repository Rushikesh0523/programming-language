#include<iostream>
using namespace std;

class Shape
{
    public:

    virtual void area()=0;
};

class Circle:public Shape
{
    public:
    int radius;

    void setvalue(int radius)
    {
        this->radius=radius;
    }

    void area()
    {
        cout<<"Circle Area: "<<3.14*radius*radius<<endl;
    }
};

class Rectangle:public Shape
{
    public:
    int length,breadth;

    void setvalue(int l,int b)
    {
        length=l;
        breadth=b;
    }

    void area()
    {
        cout<<"Rectangle Area: "<<length*breadth<<endl;
    }
};

int main()
{
    Circle c;
    Rectangle r;

    Shape *p;

    c.setvalue(5);
    r.setvalue(10,5);

    p=&c;
    p->area();

    p=&r;
    p->area();

    return 0;
}