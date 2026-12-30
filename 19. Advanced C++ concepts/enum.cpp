#include <iostream>
using namespace std;

enum class Day
{
    MON,
    TUE,
    WED
};

enum class Color
{
    Red = 2,
    Green
};

enum class Signal
{
    Red = 5,
    Green
};

int main()
{
    // Day val = MON; //?0
    // Day val = TUE; //?0+1=1
    // Day val = WED; //?1+1=2

    // Color val = Red; //? 2
    Signal val = Signal :: Red; //? 5


    cout << (int)val << endl;
    return 0;
}