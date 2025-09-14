#include<iostream>
#include<string>

using namespace std;

// Class definition
class my_class {
    public :
        int my_num;
        string my_str;
};

class MyClass {        // The class
    public:              // Access specifier
      void myMethod() {  // Method/function defined inside the class
        cout << "Hello World!";
      }
      void extra_func();
};

void MyClass::extra_func() {
  cout << "This is a method declared outside class\n";
}


int main() {
    my_class my_obj;
    
    my_obj.my_num = 10;
    my_obj.my_str = "string";

    cout << my_obj.my_num << endl;

    MyClass myObj;     // Create an object of MyClass
    myObj.myMethod();  // Call the method
    cout << endl;

    myObj.extra_func(); 

    return 0;
}