#include<iostream>
using namespace std;

class Base {
    public:
    virtual void show() {
        cout << "Base Show" << endl;
    }
    virtual void show2()=0;
};

class Derived : public Base {
    public:
        void show() {
            cout << "Derived Show" << endl;
        }
        //void show2() {
        //    cout << "Derived show2" << endl;
        //}
};


int main() {
    //Base a;
    //a.show();
    Derived b;
    b.show();
    Base * ptr = &b;
    ptr->show();
    //Base * ptr1 = &a;
    //ptr1->show();
}