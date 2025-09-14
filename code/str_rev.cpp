#include<iostream>

using namespace std;

int main() {
    string name1 = "Hello world!";
    char name2[] = "Hello";
    cout << name1 << endl;
    cout << sizeof(name1) << endl;
    cout << sizeof(name2) << endl;
    return 0;
}