#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 5, 3, 5, 3, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int count = 0;

    bool visited[n] = {false};
    // linear search
    for (int i = 0; i < n; i++)
    {
        count = 0;
        if (visited[i])
        {
            continue;
        }
        for (int j = i; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                visited[j] = true;
            }
        }
        cout << arr[i] << " - " << count << endl;
    }

    return 0;
}

//! Second Method
#include <iostream>
using namespace std;

class Solution {
public:

    int frequencyOfEachElement(
        int arr[],
        int n,
        int elements[],
        int frequencies[]
    ) {
        int k = 0;

        bool visited[n] = {false};

        for(int i = 0; i < n; i++){
            if(visited[i])
                continue;

            int count = 0;

            for(int j = 0; j < n; j++){
                if(arr[i] == arr[j]){
                    count++;
                    visited[j] = true;
                }
            }
            
            elements[k] = arr[i];
            frequencies[k] = count;
            k++;
        }
        return k;
    }
};