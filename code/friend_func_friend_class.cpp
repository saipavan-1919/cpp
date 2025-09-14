/*
Friend function:
    A global function (not a member of a class) cannot access the private and protected attributes/ methods of a class through object of that class.
    So we can provide that functionality to a function by making the global function as a fried of that class.
    class <class name> {
        // attribute and methods
        friend <return type> <function name> (types of args);
    }
     <retturn type> <function name> (argsments) {
        // code to access class private and protected members
    }

Friend class:
    Generally a class cannot access attributes/methods are of protected and private type of anohter class.
    To make the the class access the attributes and mehtods of private and protected of another class, we need to make the class friend to other.

    class <class name1> {
        // attributes and methods
        friend class <class name2>;
    }
    class <class name2> {
        // code to access class name1 private and protected members                                                                                   
    }
*/

#include<iostream>
using namespace std;

// friend function example
class Base {
    private:
        int a;
    protected:
        int b;
    public:
        int c;
    
    public:
    void member_func() {
        // this is a member function
        // this can access all attributes of this class
        a = 10;
        b = 20;
        c = 30;
        cout << a << endl << b << endl << c << endl;
    }
    friend void func2();
};

void func1() {
    // this is a global function
    Base b;
    //b.a = 11; // not allowed
    //b.b = 21; // not allowed
    b.c = 31; // allowed
    //cout << b.a << endl; // not allowed
    //cout << b.b << endl; // not allowed
    cout << b.c << endl; // allowed
    b.member_func();
}

void func2() {
    // this is a friend function of class Base
    // this function can access private and protected members of class Base through its object
    Base b;
    b.a = 12;
    b.b = 22;
    b.c = 32;
    cout << b.a << endl << b.b << endl << b.c << endl;
    return;
}

// friend class example
class class3;
class class1 {
    private:
        int a;
    protected:
        int b;
    public:
        int c;
    friend class class3;
};

class class2 {
    // this is a normal class
    public:
        class1 c1;
    class2 () {
        //c1.a = 10; // not allowed
        //c1.b = 20; // not allowed
        c1.c = 20; // allowed
    }
};

class class3 {
    // this is a friend class of class1
    public:
        class1 c1;
    class3() {
        cout << "I'm class3 object\n";
        c1.a = 11; // allowed as class3 is friend of class1
        c1.b = 21; // allowed as class3 is friend of class1
        c1.c = 31; // allowed
        cout << c1.a << endl << c1.b << endl << c1.c << endl;
    }
};

int main() {
    func1();
    func2();
    class2 c2;
    class3 c3;
    return 0;
}