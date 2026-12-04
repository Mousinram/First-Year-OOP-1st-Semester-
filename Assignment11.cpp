#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b)
{
    T temp;
    temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x = 10, y = 20;
    cout << "Before swapping integers: " << x << " " << y << endl;

    swapValues(x, y);

    cout << "After swapping integers: " << x << " " << y << endl;

    float a = 5.5, b = 2.5;
    cout << "\nBefore swapping floats: " << a << " " << b << endl;

    swapValues(a, b);

    cout << "After swapping floats: " << a << " " << b << endl;

    return 0;
}