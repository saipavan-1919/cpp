/*
static members:
    A class can have static variables and staic methods.

Static variable:
    A static variable can be created inside a class using static keyword
    Static variables will get allocated memory only once.
    All class members shares the same memory while accessing static members
    Static variable declaration inside and definition/initialization outiside is required

    class static_class {
        public:
            static int count;
    };
    int static_class::count = 0;

    now we can access the staic member through object or class name itself
    static_class s1, s2; // s1 and s2 both share same count variable 
    s1.count == s2.count == static_class::count;

Static Methods:
    A static method can be defined inside a class using the static keyword
    static methods can only access staic variables and cannot access non-static variables
    static methods can also be called using the object name or class name itself using scope resolution
    
*/


#include<iostream>
using namespace std;

class Sample {
    private:
        static int stat;
    public:
        static int count;
        int a;
    static int getStat() {
        // static method
        // can only access static variables
        return stat; // allowed
        //return a; // not allowed
    }
    static void setStat(int val) {
        // static method
        stat = val;
    }
};
int Sample::count = 0;
int Sample::stat = 0;


int main() {
    Sample s1, s2;
    cout << s1.count << endl;
    cout << s2.count << endl;
    cout << Sample::count << endl;

    s1.count = 10;

    cout << s1.count << endl;
    cout << s2.count << endl;
    cout << Sample::count << endl;

    s1.setStat(12);
    cout << Sample::getStat() << endl;

    return 0;
}