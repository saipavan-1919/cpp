/*
OOP (Object Oriented Programming):
    Principles of Object Oriented Programming:
    1) Abstraction      -> Hiding of low level details
    2) Encapsulation    -> Combining data and funcitons using class
    3) Inheritance      -> Borrowing another calss features 
    4) Polymorphism     ->

    Class:
        Class is a template which has data and functions.
        Class is the blueprint of a house(object).
        Class does not consume space in memory.
    Object:
        Object is an instance of class.
        Object consumes space in the memory.
        Object size is equal to the size of variables in class.

    Class definiion syntax:
        class <class name> {
            // attributes declaration and functions definition
        };
    Object creation:
        <class name> <object name>;
    By default all the class members are private.

    Pointer for a object:
    <class name> *<pointer name> = &<object name>;

    Dynamic object creation:
    <class name> *<pointer name> = new <class name>;
    ex: Rectangle * ptr = new Rectangle;

    Constructor:
        Constructor is a function which constructs a object during creation.
        Constructor is a function which gets called automatically when we create a object.
        Constructor used the class name itself without any return type.
        Constructor overriding is possible in classes.
        We can all kinds of constructors in one class.
        There are 4 types of constructors:
            1) Default/built-in constructor
            2) Non parameterized constructor
            3) Parameterized constructor
            4) Copy constructor
        1) Default / Built-in constructor:
            When no constructor is defined in a class then compiler automatically provides a constructor.
        2) Non parameterized constructor:
            syntax : 
                class <class name> {
                    // attributes
                    <class name>() {
                        // constructor code
                    }
                };
        3) Parameterized Constructor:
            syntax:
                class <class name> {
                    // attributes
                    <class name> (parameter1, paramenter2, ...) {
                        // constructor code
                    }
                };
        4) Copy constructor:
            syntax:
                class <class name> {
                    // attributes
                    <class name>(<class name> &<object name>) {
                        // constructor code
                    }
                }
            Need to be careful when using dynamic memory attrubutes in copy constructor.
            When using dynamic data need to deep copy constructor.
    Scope Resolution Operator:
        We can declare method/function of a class in 2 ways.
        1) Inside the class
        2) Outside the class using scope resolution operator
        If we define functions inside the class then they will be acted as a inline fucnctions.
        The inside defines function will be replaced where the method is being called.
        We should try to define the functions outside the class.

        Defining functions outiside the class using scope resolution oopeartor
        First we need to declare the function prototype in the class.
        syntax : <function return type> <class name>::<function name>(argument1, argument2, ...) {
                        // function code
                    }
    "this" pointer:
        "this" in a class points to its current object,
        so we can access the attributes of a class using the this operator.

*/



#include<iostream>

using namespace std;

// class definition
class Rectangle {
    public:
        int length;
        int breadth;
        int area() {
            return length * breadth;
        }
        int perimeter() {
            return 2 * (length + breadth);
        }
};

class Rectangle1 {
    private:
        int length;
        int breadth;
        // non-parameterized constructor
    public:
        Rectangle1() {
            length = 0;
            breadth = 0;
        }   

        // parameterized constructor
        Rectangle1(int l, int b) {
            length = l;
            breadth = b;
        }

        //copy construtor
        Rectangle1(Rectangle1 &r) {
            cout << "Inside copy constructor" << endl;
            length = r.length;
            breadth = r.breadth;
        }

        int get_length() {
            return length;
        }

        int get_breadth() {
            return breadth;
        }
};

// methods declaration inside and outside the function using scope resolution
class Rectangle2{
    public:
        int length;
        int breadth;
    public:
        // inside function definition
        int area() {
            return length * breadth;
        }
        int perimeter();
};

int Rectangle2::perimeter() {
    return 2 * (length + breadth) ;
}


// "this" pointer in class
class Rectangle3 {
    private:
        int length;
        int breadth;
    public:
        Rectangle3(int length, int breadth) {
            // to assigh the variable values to the class attributes we can use the this pointer
            this->length = length;
            this->breadth = breadth;
            cout << "this->length : " << this->length << endl;
            cout << "this->breadth : " << this->breadth << endl;
        }
};



int main() {
    // object creation
    Rectangle r1, r2;
    r1.length = 10;
    r1.breadth = 2;
    cout << "Area of r1 : " << r1.area() << endl;
    cout << "Perimeter of r1 : " << r1.perimeter() << endl;

    // pointer to object
    Rectangle *p1 = &r1;
    cout << p1->length << endl;
    cout << "Area of r1 : " << p1->area() << endl; 

    // Dynamic object creation
    Rectangle *p3 = new Rectangle;
    // accessing heap area object
    p3->length = 2;
    p3->breadth = 4;
    cout << p3->length << endl;
    cout << p3->breadth << endl;
    cout << "Area of dynamic rectangle : " << p3->area() << endl;

    // Constructor examples
    Rectangle1 r4;
    cout << "Initialized using non-parameterized constructor." << endl;
    cout << r4.get_length() << endl;
    cout << r4.get_breadth() << endl;

    Rectangle1 r5(2,3);
    cout << "Initialized using parameterized constructor." << endl;
    cout << r5.get_length() << endl;
    cout << r5.get_breadth() << endl;

    Rectangle1 r6(r5);
    cout << "Initialized using copy constructor." << endl;
    cout << r6.get_length() << endl;
    cout << r6.get_breadth() << endl;


    // function definition outside of class
    Rectangle2 r7;
    r7.length = 10;
    r7.breadth = 3;
    cout << r7.area() << endl;
    cout << r7.perimeter() << endl;


    // "this" pointer
    Rectangle3 r8(10,9);

    return 0;
}