#include<iostream>

using namespace std;

class Base {
    public:
        void func1();
        void func2();
};
void Base::func1() {
    cout << "func1 of Base" << endl;
}
void Base::func2() {
    cout << "func2 of Base" << endl;
}

class Derived: public Base {
    public:
        void func3();
};
void Derived::func3() {
    cout << "func3 of Derived" << endl;
}

int main() {
    // Base class pointer can hold the derived class object address
    Derived d;
    Base *ptr = &d;
    ptr->func1();
    ptr->func2();
    //ptr->func3();


    // we cannot assign Base object address to a derived class pointer.
    //Base b;
    //Derived *p1 = &b;
    
    return 0;
}