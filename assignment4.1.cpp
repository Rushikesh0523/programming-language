include<iostream>
using namespace std;

class Calculator
{
    public:
    int add(int a,int b)
    {
        return a+b;
    }

    int add(int a,int b,int c)
    {
        return a+b+c;
    }
};

class Distance
{
    public:
    int feet,inch;

    Distance(int f,int i)
    {
        feet=f;
        inch=i;
    }

    Distance operator+(Distance d)
    {
        Distance temp(0,0);

        temp.feet=feet+d.feet;
        temp.inch=inch+d.inch;

        if(temp.inch>=12)
        {
            temp.feet++;
            temp.inch=temp.inch-12;
        }

        return temp;
    }

    void display()
    {
        cout<<"Feet: "<<feet<<endl;
        cout<<"Inches: "<<inch<<endl;
    }
};

int main()
{
    Calculator c;

    cout<<"Addition: "<<c.add(10,20)<<endl;
    cout<<"Addition: "<<c.add(10,20,30)<<endl;

    Distance d1(5,8);
    Distance d2(3,6);

    Distance d3=d1+d2;

    cout<<"Total Distance"<<endl;
    d3.display();

    return 0;
}