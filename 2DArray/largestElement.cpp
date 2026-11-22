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
    int max = mat[0][0];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (mat[i][j] > max)
            {
                max = mat[i][j];
            }
        }
    }
    cout << "Max = " << max << endl;
    return 0;
}

//! Second Method
#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int largestInMatrix(vector<vector<int>> &matrix, int r, int c)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                cin >> matrix[i][j];
            }
        }
        int max = matrix[0][0];
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                if (matrix[i][j] > max)
                {
                    max = matrix[i][j];
                }
            }
        }
        return max;
    }
};