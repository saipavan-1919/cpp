/*
    In programming there can be 3 kind of errors
    1) Syntax errors - Errors due to mistakes in syntax which can be corrected during compilation stage
    2) Logical errors - Errors due to improper logic, we get unexpected results
    3) Runtime errors - Erros during runtime due to various conditions and issues
    The syntax and logical errors are errors done by Programmers but runtime errors are occured during the execution
    basically done by User mistakes.

    Runtime errors need to be handled or informed properly, so to do so we use try and catch blocks

    syntax:
        try {
            // logic where runtime error might occur
        }
        catch (value of error) {
            // logic to handle error or inform the error
        } 

    exception handling helps us to deal the errors from different functions
    Whenever a function throws a error the program execution will go to the catch block where it is neccessary

    Multiple catch and multiple throw blocks:
        We can write multiple throw statements with different throw types. (int/char/float/double/string/class)
        we can also define various catch blocks to handle them. We can write common catch block all. 
        The common catch with multiple catch blocks shhould be defined at the end. 
    syntax: 
        try {
            // some code
            throw 1;
            // some code
            throw "sstring";
            // some code
            throw char/float/double/class;
        }
        catch (int e) {
            // code to handle the received integer data
        }
        catch (string e) {
            // code to handle the received string data
        }
        catch (...) {
            // code to handle all other types of data
        }

    While writing catch blocks with class object, if there are any Inherited classes then first we need to use the child class then we
    need to catch the parent class
    syntax:
        class parent {
            // parent class attributs and methods
        }
        class child : public parent {
            // child class attributes and methods
        }
        void func() {
            try {
                throw child();
            }
            catch (child e) {
                // code to handle with child class
            }
            catch (parent e) {
                // code to handle with parent class
            }
        }

*/

#include<iostream>
using namespace std;

int division(int a, int b) {
    if(b==0)
        throw 101;
    else
        return a/b;
}

void sample_exception() {
    try {
        throw 'a';
    }
    catch (int e) {
        cout << "int catch " << endl;
    }
    catch (string e) {
        cout << "string catch" << endl;
    }
    catch (...) {
        cout << "All catch " << endl;
    }
}

int main()
{
    // Division by 0
    int a = 4, b = 0, c;
    try {
        if(b==0)
            throw 101;
        c = a/b;
    }
    catch (int e) {
        cout << "Error occured" << endl;
    }

    try {
        c = division(a,b);
        //if there is no error then the execution reaches below step
        cout << c << endl;
    }
    catch(int e) {
        cout << "Error returned from the function " << e << endl;
    }
    sample_exception();
    return 0;
}