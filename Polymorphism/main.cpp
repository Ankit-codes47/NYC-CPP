#include <iostream>
using namespace std;

class Max
{
public:
    static int max(int a, int b)
    {
        return a >= b ? a : b;
    }

    static double max(double a, double b)
    {
        return a >= b ? a : b;
    }

    static double max(int a, double b)
    {
        return a >= b ? a : b;
    }

    static double max(double a, int b)
    {
        return a >= b ? a : b;
    }
};

int main()
{
    cout << Max::max(10, 23) << endl;
    cout << Max::max(10.34, 23.45) << endl;
    return 0;
}

//! Polymorphism means -> many forms

// types of polymorphism->
//* 1. Compile time polymorphism -> resolve at compile time (overloading (function, constructor, operator)).
//* 2. Run time polymorphism -> resolve at runtime(overloading(function)).
//? overloading rules -> no. of parameter / order / data types
