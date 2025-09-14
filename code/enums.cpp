/*
Enumerations:
    Enumeration are useful to 
*/

#include<iostream>

using namespace std;

enum month {
    mon=1,
    tue,
    wed,
    thu,
    fri,
    sat,
    sun
};

struct node {
    int val;
    struct node * ptr;
};

int main() {
    month m = wed;
    node * ptr = NULL;
    unsigned int te = 0;
    cout << wed << endl;
    cout << thu << endl;
    cout << ptr << endl;
    cout << te << endl;
    cout << te-1 << endl;
}