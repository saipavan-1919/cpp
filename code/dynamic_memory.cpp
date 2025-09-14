#include<iostream>

using namespace std;

int main() {

    char str[] = "Hello";
    cout << str << endl;
    cout << &str << endl;


    // As it is a character pointer the cout will understand when we try to print it
    // In the dynamically created memory also it is trying to assign null character after we 
    char * ptr = new char[5];
    ptr[0] = 'a';
    ptr[1] = 'b';
    cout << ptr << endl;

    int * ptr2 = new int[5];
    ptr2[1] = 12;
    ptr2[3] = 11;
    cout << ptr2 << endl;


    return 0;
}