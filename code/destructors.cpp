/*
Destructors: 
    Destructors are similar to constructors. 
    Destructors gets executed when the object gets destroyed (end of function, end of program, upon deltion of object when a pointer points to object)
    Destructors are functions defined with same name as of class with tilt symbol at the begining of function name. 

    syntax:
        class <class name> {
            <class name>() { // constructor
                // code
            }
            ~<class name>() { // destuctor
                // code
            }
        };
    
    Destructors takes no arguments and we cannot do the overriding of destructors. 
    There can be only one destructor in a class. 

    Basically Destructors are helpful in deallocating the resources allocated during object creation (in constructor) or methods of class. 
    They come very handy when we create any dynamic memory in the class. 
Inherutance in Destructors: 
    If there are a parent and child class and both have destructors then when the child object is destroyed first child class destructor will be 
    executed and then the parent class destuctor will be executed. 

    syntax: 
        class Parent {
            ~Parent () {
                // parent calss destructor
            }
        };
        class Child {
            ~Child() {
                // child class destructor
            }
        };
        Child *ptr = new child;
        ..
        ..
        delete ptr; // first child destructor then parent destructor
*/


#include<iostream>
using namespace std;

class Sample {
    public:
        Sample() {
            cout << "I'm constructor of Sample" << endl;
        }
        ~Sample() {
            cout << "I'm destructor of Sample" << endl;
        }
};

void func() {
    Sample s; // here the constructor class gets called (during object creation)
} // when any function is ended then its stackframe will be removed so object will be deleted
    // so after function execution destructor will be called


class Parent {
    public:
        Parent() {
            cout << "Parent construcotr" << endl;
        }
        ~Parent() {
            cout << "Parent destructor" << endl;
        }
};
class Child : public Parent {
    public:
        Child() {
            cout << "Child constructor" << endl;
        }
        ~Child() {
            cout << "Child destrucotr" << endl;
        }
};

void func2() {
    Child C1;
}


int main() {
    func();
    func2();
    return 0;
}