#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 5,3, 5, 3,3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int t = 3, count = 0;

    //linear search
    for(int i = 0; i < n; i++){
        if(arr[i] == t){
            count++;
        }
    }

    cout << count << endl;
    return 0;
}