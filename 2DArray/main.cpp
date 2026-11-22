#include <iostream>
using namespace std;

int main()
{
    int r, c;

    cout << "Enter number of rows : " << endl;
    cin >> r;
    cout << "Enter number of columns : " << endl;
    cin >> c;

    int mat[r][c];
    cout << "Enter elements of matrix: \n";

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout << "mat[" << i << "][" << j << "] : ";
            cin >> mat[i][j];
        }
        cout << endl;
    }

    cout << endl
         << "\n----Matrix------ \n";
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
