#include <iostream>
using namespace std;

int main() {
    int arr[] = {5, 4, 3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    for(int j = 0; j < n - 1; j++){

        bool isSwapped = false;
        for(int i = 0; i < n - 1 - j; i++){
            //compare
            if(arr[i] > arr[i + 1]){
                swap(arr[i], arr[i + 1]);
                isSwapped = true;
            }
        }

        if(!isSwapped){
            break;
        }
    }
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}

//! Second Method
#include <iostream>
using namespace std;

class Solution {
public:

    int* bubbleSort(int arr[], int n) {
        for(int i = 0; i < n - 1; i++){

            bool isSwapped = false;
            for(int j = 0; j < n - 1 - i; j++){
                if(arr[j] > arr[j + 1]){
                    swap(arr[j], arr[j + 1]);
                    isSwapped = true;
                }
            }

            if(!isSwapped){
                break;
            }
        }
        return arr;
    }
};


//! third Method
#include <iostream>
using namespace std;

class Solution {
public:

    int* bubbleSort(int arr[], int n) {
        for(int i = 0; i < n - 1; i++){


            for(int j = 0; j < n - 1 - i; j++){
                if(arr[j] > arr[j + 1]){
                    swap(arr[j], arr[j + 1]);
                }
            }
        }
        return arr;
    }
};