#include <iostream>
using namespace std;

class Laptop
{
public:
    int ram;
    Laptop(int r)
    {
        ram = r;
    }
};

int main()
{
    Laptop myLaptop(16);
    cout << myLaptop.ram << "GB";
    return 0;
}