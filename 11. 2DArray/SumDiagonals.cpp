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
            if (i == j || i + j == (r - 1))
            {
                sum += mat[i][j];
            }
        }
    }
    cout << "Sum = " << sum << endl;
    return 0;
}

//! Second Method

#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int sumOfDiagonals(vector<vector<int>> &matrix, int n)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> matrix[i][j];
            }
        }
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (i == j || i + j == (n - 1))
                {
                    sum += matrix[i][j];
                }
            }
        }
        return sum;
    }
};