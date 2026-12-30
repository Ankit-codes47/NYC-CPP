#include <iostream>
using namespace std;

int main()
{
    cout << "Hello How're you???" << endl;
    cout << "Program code" << endl;
    int a = 210, b = 200;

    try
    {
        if (b == 0)
        {
            throw "Cannot divide by zero";
        }
        if (b > 100)
        {
            throw 404;
        }
        if (a > 100)
        {
            throw 1.2;
        }
        cout << a / b << endl;
    }
    catch (const char *msg)
    {
        cout << "Exception caught:" << msg << endl;
    }
    catch (int msg)
    {
        cout << "Exception caught:" << msg << endl;
    }
    catch (...)
    {
        cout << "exception caught" << endl;
    }

    cout << "Program ends" << endl;
    return 0;
}
