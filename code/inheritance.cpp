/*
Inheritance:
    Borrowing already existing class features into new class is known as Inheritance.
    parent class:
    class parent {
        // attributes and methods of parent class
    };
    class child: public parent {
        // attributes and methods of child class
    };

    Constructors in Inheritance:
    If there are 2 classes 
        parent/base class
        child/derived class (which inherited parent)
    and both classes have constructors defined (non-parameterized and parameterized)
    Then if we create a object of derived class, the base class constructor will get executed first
    then the derived class construtor will be executed.

*/

#include<iostream>

using namespace std;

class Rectangle {
    private:
        int length;
        int breadth;
    public:
        Rectangle(int l=0, int b=0) {
            length = l;
            breadth = b;
        }
        int get_length();
        int get_breadth();
        void set_length(int);
        void set_breadth(int);
        int area();
        int perimeter();
};
int Rectangle::get_length() {
    return length;
}
int Rectangle::get_breadth() {
    return breadth;
}
void Rectangle::set_length(int l) {
    if(l>0)
        length = l;
    else
        length = 0;
}
void Rectangle::set_breadth(int b) {
    if(b>0)
        breadth = b;
    else
        breadth = 0;
}
int Rectangle::area() {
    return length * breadth;
}
int Rectangle::perimeter() {
    return 2 * (length + breadth);
}


class Cuboid:public Rectangle {
    private:
        int height;
    public:
        Cuboid(int l=0, int b=0, int h=0) {
            height = h;
            set_length(l);
            set_breadth(b);
        }
        int get_height();
        void set_height(int);
        int volume();
};
int Cuboid::get_height() {
    return height;
}
void Cuboid::set_height(int h) {
    height = h;
}
int Cuboid::volume() {
    return get_length() * get_breadth()  * get_height();
}


// Constructors in Inheritance
class base {
    public:
    base() {
        cout << "base non-parameterized" << endl;
    }
    base(int a) {
        cout << "base parameterized" << endl;
    }
};

class derived : public base {
    public:
    derived() {
        cout << "derived non-parameterized" << endl;
    }
    derived(int a) {
        cout << "derived parameterized" << endl;
    }
    derived(int a, int b) : base(a) {
        cout << "derived parameterized + passing value to base " << a << b << endl;
    }
};



int main() {
    Cuboid c1(4,2,2);
    cout << c1.volume() << endl;

    derived d1; // base non-parameterized, derived non-parameterized
    derived d2(10); // base non-parameterized, derived parameterized
    derived d3(10,20); // base parameterized, derived parameterized

    return 0;
}