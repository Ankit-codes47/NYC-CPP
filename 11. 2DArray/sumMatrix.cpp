#include <iostream>
using namespace std;

int main()
{
    int r, c;
    cin >> r >> c;
    int mat[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin >> mat[i][j];
        }
        cout << endl;
    }
    int sum = 0;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            sum += mat[i][j];
        }
    }
    cout << "Sum = " << sum << endl;
    return 0;
}
