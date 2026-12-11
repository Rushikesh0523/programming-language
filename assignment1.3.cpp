#include<iostream>
using namespace std;

class Product
{
    public:
    int id;
    string name;
    int sales[3];
    int price;

    void accept()
    {
        cout<<"Enter product id: ";
        cin>>id;

        cout<<"Enter product name: ";
        cin>>name;

        cout<<"Enter price: ";
        cin>>price;

        cout<<"Enter monthly sales: ";

        for(int i=0;i<3;i++)
        {
            cin>>sales[i];
        }
    }

    void display()
    {
        int total=0;

        cout<<"Product id: "<<id<<endl;
        cout<<"Product name: "<<name<<endl;
        cout<<"Price: "<<price<<endl;

        cout<<"Monthly sales: ";

        for(int i=0;i<3;i++)
        {
            cout<<sales[i]<<" ";
            total=total+sales[i];
        }

        cout<<endl;
        cout<<"Total quantity sold: "<<total<<endl;
        cout<<"Total bill: "<<total*price<<endl;
    }
};

int main()
{
    Product p[2];

    for(int i=0;i<2;i++)
    {
        cout<<"Enter product details "<<i+1<<endl;
        p[i].accept();
    }

    for(int i=0;i<2;i++)
    {
        cout<<"Product details "<<i+1<<endl;
        p[i].display();
    }

    return 0;
}