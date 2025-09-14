/*
    Access Specifiers:
        Access specifiers are useful in limiting the scope of the methods and attributes.
        There are 3 access specifiers in c++.
            1) Private      -> Can only be accessible from the class it is defined
            2) Protected    -> Can be accessed from the class it is defined and from inherited class
            3) Public       -> Can be accessed from all scopes (through object, inherited class, defined class)

*/

#include<iostream>
using namespace std;

class Base {
    private:
        int a;
    protected:
        int b;
    public:
        int c;
    void base_access() {
        a = 10; // private member is accessible inside defined class
        b = 20; // protected member is accessible inside defined class
        c = 30; // public member is accessible inside defined class
        cout << a << endl;
        cout << b << endl;
        cout << c << endl;
    }
};

class Derived : public Base {
    public:
        void der_access() {
            //a = 11; // private member is not accessible in inheriting class
            b = 21; // protected member is accessible in inheriting class
            c = 31; // public member is accessible in inheriting class
            //cout << a << endl; // not accessible
            cout << b << endl;
            cout << c << endl;
        }
};

int main() {
    Base b;
    // b.a = 12; // private member is not accessible through object
    // b.b = 22; // protected memner is not accessible through object
    b.c = 32; // public member is accessible through object (only public memners are allowed)
    // cout << a << endl; // not accessible
    // cout << b << endl; // not accessible
    cout << b.c << endl; // accessible
    cout << endl;

    Derived d;
    d.der_access();
    cout << endl;

    b.base_access();
    cout << endl;
    return 0;
}