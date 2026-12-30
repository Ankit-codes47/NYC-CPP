//! operator overloading
#include <iostream>
using namespace std;

class Point
{
public:
    int x;

    Point(int x)
    {
        this->x = x;
    }

    // void operator+(Point obj)
    // {
    //     cout << (this->x + obj.x) << endl;
    // }

    // void operator+(Point obj)
    // {
    //     cout << (this->x - obj.x) << endl;
    // }

    Point operator+(Point obj)
    {
        return (Point)(this->x - obj.x);
    }
};

int main()
{
    Point p1(100);
    Point p2(200);

    Point p3 = p1 + p2; // p1.operator+(p2)
    cout << p3.x << endl;
    return 0;
}