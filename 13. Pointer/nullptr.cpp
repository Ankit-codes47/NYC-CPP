#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int *ptr = nullptr;

    if(ptr != nullptr){
        cout << *ptr << endl;
    }else{
        cout << "Pointer points to nothing\n"; 
    }
    return 0;
}