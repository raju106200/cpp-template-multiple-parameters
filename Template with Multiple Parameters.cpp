#include <iostream>
using namespace std;

template <class T1, class T2>
class Demo
{
public:
    T1 a;
    T2 b;

    void display()
    {
        cout << "First value = " << a << endl;
        cout << "Second value = " << b << endl;
    }
};

int main()
{
    Demo<int, float> d;

    d.a = 10;
    d.b = 5.5;

    d.display();

    return 0;
}
