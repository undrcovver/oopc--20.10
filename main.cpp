#include <iostream>
using namespace std;

// void Sum(int a, int b)
// {
//     cout << a << " + " << b << " = " << a + b << endl;
// }

// void Sum(double a, double b)
// {
//     cout << a << " + " << b << " = " << a + b << endl;
// }

// void Sum(char a, char b)
// {
//     cout << a << " + " << b << " = " << a + b << endl;
// }

template<class T> void Sum(T a, T b)
{
    cout << a << " + " << b << " = " << a + b << endl;
}

template<class T> void Min(T a, T b)
{
    cout << a << " - " << b << " = " << a - b << endl;
}

template<class T> void Pomnozhiti(T a, T b)
{
    cout << a << " * " << b << " = " << a * b << endl;
}

template<class T> void Podiliti(T a, T b)
{
    if (b > 0)
    {
        cout << a << " / " << b << " = " << a / b << endl;
    }
    else { cout << "OSHIBOCHKA"; }
}

int main()
{
    Sum(1, 2);
    Min(5, 3);
    Pomnozhiti(5, 5);
    Podiliti(25, 0);
    // Sum(1.5, 2.7);
    // Sum('a', 'b');

}