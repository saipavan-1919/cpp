#include<iostream>
#include<iomanip>

using namespace std;

class empIf {
    public:
    virtual void print()=0;
};

class emp : public empIf {
    public:
    virtual void print(); 
};
void emp::print() {
    cout << "I'm emp class" << endl;
}

class empFt : public emp {
    public:
        int f;
    void print() {
        cout << "I'm empFt class" << endl;
    }
};

class empCon : public emp {
    public:
        int c;
        void print() {
            cout << "I'm empCon class" << endl;
        }
};


int main() {
    empFt a;
    a.print();
    emp b = a;
    b.print();
    empIf * ptr1 = new empFt;
    ptr1->print();
    empIf *ptr2 = new emp;
    ptr1 = ptr2;
    ptr1->print();
    ptr2 = new empCon;
    cout << ptr2->c << endl;
    ptr2->print();
    return 0;
}