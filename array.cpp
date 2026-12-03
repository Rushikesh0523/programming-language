#include <iostream>
using namespace std;

class Product
{
    int id, sales[3], price;
    string name;

public:
    void accept()
    {
        cout << "Enter ID:";
        cin >> id;

        cout << "Enter Name:";
        cin >> name;

        cout << "Enter Price:";
        cin >> price;

        for(int i = 0; i < 3; i++)
        {
            cout << "Enter Sales: ";
            cin >> sales[i];
        }
    }

    void display() {
        int total = 0;

        for(int i = 0; i < 3; i++)
            total = total + sales[i];

        cout << "ID:" << id;
        cout << "Name:" << name;
        cout << "Total Quantity:" << total;
        cout << "Total Bill:" << total * price;
}
};

int main(){
    Product p[2];

    for(int i = 0; i < 2; i++)
        p[i].accept();

    for(int i = 0; i < 2; i++)
        p[i].display();

    return 0;}