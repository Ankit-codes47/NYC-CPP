#include <iostream>
using namespace std;

class Car
{
public:
    Car()
    {
        cout << "Parent class constructor" << endl;
    }
    virtual void start() = 0;
    virtual void stop() = 0;
};

class Tesla : public Car
{
public:
    Tesla()
    {
        cout << "Tesla class constructor" << endl;
    }
    void start()
    {
        cout << "Tesla car is starting..." << endl;
    }

    void stop()
    {
        cout << "Tesla car is stoping..." << endl;
    }
};

int main()
{
    Tesla obj;
    obj.start();
    return 0;
}
