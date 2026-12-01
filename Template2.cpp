#include <iostream>
using namespace std;

template <class T>
T maximum(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

template <class T>
T minimum(T a, T b)
{
    if (a < b)
        return a;
    else
        return b;
}

int main()
{
    int a = 10, b = 20;
    float x = 10.5, y = 20.5;

    cout << "Integer Maximum = " << maximum(a, b) << endl;
    cout << "Integer Minimum = " << minimum(a, b) << endl;

    cout << "Float Maximum = " << maximum(x, y) << endl;
    cout << "Float Minimum = " << minimum(x, y) << endl;

    return 0;
}
