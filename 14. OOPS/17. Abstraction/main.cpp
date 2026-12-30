#include <iostream>
using namespace std;

class Car
{
private:
    void fuelInject()
    {
        cout << "Fuel is injecting..." << endl;
    }

    void engineStart()
    {
        cout << "Engine is starting..." << endl;
    }

public:
    void start()
    {
        // fuelInject();
        // engineStart();

        cout << "Car is starting..." << endl;
    }
};

class Tesla : public Car
{
public:
    void start()
    {
        cout << "Tesla is starting..." << endl;
    }
};

int main()
{
    Tesla obj;
    obj.start();
    return 0;
}

