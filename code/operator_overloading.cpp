/*
Operator Overloading:
    There are operators in the c++, which performs opearations only on pre-defined data types.
    They cannot perform operations on user defined data types like complex numbers(classes).
    We can let the operators perform opearation by defining methods for them.

    We can make it as a friend method to directly apply the operator.

*/

#include<iostream>

using namespace std;

// complex numbers conatains 2 portions (real + i imaginiary)
class Complex {
    private:
        int real;
        int img;
    public:
        Complex(int r=0, int i=0) {
            real = r;
            img = i;
        }
        void display() {
            if(img>=0)
                cout << real << " + " << img << "i" << endl; 
            else
            cout << real << img << "i" << endl; 
        }
        /*Complex operator+(Complex x) {
            Complex temp;
            temp.real = real + x.real;
            temp.img = img + x.img;
            return temp;
        }*/
       friend Complex operator+(Complex x, Complex y);
       friend Complex operator-(Complex x, Complex y);
       friend ostream& operator<<(ostream &out, Complex obj);
};

Complex operator+(Complex x, Complex y) {
            Complex temp;
            temp.real = x.real + y.real;
            temp.img = x.img + y.img;
            return temp;
}

Complex operator-(Complex x, Complex y) {
            Complex temp;
            temp.real = x.real - y.real;
            temp.img = x.img - y.img;
            return temp;
}
ostream& operator<<(ostream &out, Complex obj) {
    out << "real : " << obj.real << " imag : " << obj.img << endl;
    return out;
}




int main() {
    Complex c1(10,5), c2(2,3), c3, c4;
    //c3 = c1.operator+(c2);
    c3 = c1 + c2;
    c3.display();
    c4 = c1 - c2;
    c4.display();
    c4 = c2 - c1;
    c4.display();
    cout << c1 << c2;
    return 0;
}