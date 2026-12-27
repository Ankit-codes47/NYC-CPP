#include <iostream>
using namespace std;

class A{
    public :
        int data;
        void show(){
            cout << "Class A - show method" << endl;
        }
};

class B : public A{
    public :
        int data2;
        void show2(){
            cout << "Class B - showB method" << endl;
        }
};

class C : public B{
    public :
        int data3;
        void show3(){
            cout << "Class C - show3 method" << endl;
        }
};



int main() {
    B obj;
    obj.show();
    return 0;
} 

//? why inheritance - reusability