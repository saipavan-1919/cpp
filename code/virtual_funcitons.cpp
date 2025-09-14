/*
    Virtual function: 
        Generally when a child class is derived from parent class, we can override the function 
*/


#include<iostream>

using namespace std;


class Base {
    public:
        // virtual function
        virtual void func()
        {
            cout << "I'm func from Base" << endl;
        }
        //virtual void func2() = 0;
};

class Derived : public Base {
    public:
        void func() {
            cout << "I'm func from Derived" << endl;
        }
};


int main() {
    Derived d;
    d.func();
    Base *b = new Derived;
    b->func();
    //Base b1;
    //b1->func();
}