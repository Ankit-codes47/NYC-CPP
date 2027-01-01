#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<int, int> m;
    m.insert({1, 1});
    m.insert({2, 1});
    m.insert({4, 1});
    m.insert({3, 1});

    //! iterator
    for (auto it = m.begin(); it != m.end(); it++)
    {
        cout << it->first << " - " << it->second << endl;
    }

    return 0;
}