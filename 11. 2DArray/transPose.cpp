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
    int ans[c][r];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            ans[j][i] = mat[i][j];
        }
    }

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout << ans[j][i] << " ";
        }
        cout << endl;
    }

    return 0;
}

//! Second Method
#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    vector<vector<int>> transposeMatrix(vector<vector<int>> &matrix, int r, int c)
    {
        vector<vector<int>> transpose(c, vector<int>(r));
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                transpose[j][i] = matrix[i][j];
            }
        }
        return transpose;
    }
};
