/*
Polymorphism:
    Defining the function with same prototype in the derived class when it exists in Base class,
    is known as Function overriding. This is also knowm as polymorphism.
    We need to make sure the function prototypes in both Base and Derived classes should be same.

Virtual functions:
    Virtual functions are 

*/

#include<iostream>

using namespace std;

class Base {
    public:
        void func1() {
            cout << "func1 of Base" << endl;
        }
        virtual void func2() {
            cout << "func2 of Base" << endl;
        }
};

// inheriting Base into Derived class
class Derived : public Base {
    public:
        // overriding
        void func1() {
            cout << "func1 of Derived" << endl;
        }
};

class Derived2 : public Base {
    public:
        void func2() {
            cout << "func2 of Derived2" << endl;
        }
};

int main() {
    Base b;
    b.func1(); // func1 of Base
    b.func2(); // func2 of Base
    Derived d;
    d.func1(); // func1 of Derived
    d.func2(); // func2 of Base

    Derived2 d2;
    Base *ptr = &d2;
    // if we dont mention virtual keyword infront of the overiding funcion in Base class
    // ptr->func2(); // func2 of Base
    // if we mentiun virtual keyword infront of the overriding function in Base class
    ptr->func2(); // func2 of Derived2

    return 0;
}