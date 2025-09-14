/*
Reference of variables: 
    Reference of variables is a special feature in c++. 
    It is unlike the pointer reference. 
    We can make a variable as reference to another existing variable, it actually means the new variable is a nickname to original variable. 
    syntax : 
        <type> <variable1>;
        <type> &<variable2> = <variable1>;
    From now both variable names will point to same memory location. we can do same modifications use any of the variable names. 

    During the creation of reference variable we need to assign the original variable. 
    We cannot make it point to another variable after creation. 

*/

#include<iostream>

using namespace std;

int main() {
    int x = 10;
    int &y = x;
    x++;
    y++;
    cout << x << endl;
    // both x and y addresses will be same
    cout << &x << endl;
    cout << &y << endl;
    
    return 0;
}