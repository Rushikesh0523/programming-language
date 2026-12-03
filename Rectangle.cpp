#include <iostream>
using namespace std;

class Rectangle
{
    int length, breadth;

public:
    void accept()
    {
        cout << "Enter Length: ";
        cin >> length;

        cout << "Enter Breadth: ";
        cin >> breadth;
    }

    int area();
    int perimeter();
    void display();
};

int Rectangle::area()
{
    return length * breadth;
}

int Rectangle::perimeter()
{
    return 2 * (length + breadth);
}

void Rectangle::display()
{
    cout << "Area: " << area();
    cout << "Perimeter: " << perimeter();
}

int main()
{
    Rectangle r;

    r.accept();
    r.display();

    return 0;
}