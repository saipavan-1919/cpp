#include<iostream>

using namespace std;


    // Function
    /* A function is a piece of code in a program which performs a specific task.
     A funciton has
        a) Declaration
        b) definition
        c) calling
    A function prototype must have one return type and can have multiple arguments/parameters.
    Function declaration is required before using the function.
    If a function is not returning anything then its return type should be void.
    function prototype syntax :
        <return type> <function name> (type argument 1, type argument 2,.... ) {
                // code/statements related to the function    
        } 
    If we define any function post calling of function then we need to declare the function before calling.
    main() is also a function which program must conatian.
    the program execution begins from main() function.

    Function overloading:
        We can define multiple function with same name and differnet parameters/arguments.
        Different parameters can be in length or their data type.
        This feature is only available in c++ not in c.
        in c we cannot declare multiple functions with same name.
        While using function overloading we need to pass the arguments as variables, instead of constant values.
        Function overloading doesn't depends on the return type, means if 2 functions have same parameters and 
            different return type, then it throws an error. It is not function overriding suppported feature.
    Function Template:
        When there are overloading function with same number of arguments but different data types,
        with same functionality. we can use the function template to achieve both functions functionality.
        This helps in reducing the space and time of writing multiple function definition of same type functions.

    Default Arguments:
        When we dont pass enough arguments to a function we can make the function arguemnts to have their default values.
        While defining a function we can assign a value to arguements which will work as default values.
        when we dont pass enough arguments the default values will be taken as the value for that variable and it works.
        We need to make the right most arguemnts default then we cna move to the left side arguments.
    
    Passing arguments:
        1) Pass by value        -> passing values as arguements, values will be copied into function stack frame
        2) Pass by address      -> Passing variable addresses, pointer variables are created in local function stack frame
        3) Pass by reference    -> Referncing same variables with different names, when we use reference the function will be
                                    copied at the place of calling.

    Recursive function:
        A function which calls itself is known as recursice function,
        we need to implement a condition which will break the recursive calling. Otherwise it becomes a infinite loop.

     */

// function without return type and withour arguments
void display() {
    cout << "Hello world" << endl;
}     

// function with return type and arguemnts
int add(int a, int b) {
    return a+b;
}

int add(int a, int b, int c) {
    return a+b+c;
}

float add (float a, float b) {
    return a+b;
}


/*
int Min(int a, int b) {
    if(a<b)
        return a;
    else
        return b;
}

float Min(float a, float b) {
    if(a<b)
        return a;
    else
        return b;
}
Thes 2 functions are overloading functions
*/
// we can use a template function as alternative for above overloading functions
template <class Temp>
Temp Min(Temp a, Temp b) {
    if(a<b)
        return a;
    else
        return b;
}

// function with default arguments
int Add(int a, int b, int c=0) {
    return a+b+c;
}

int Add1(int a, int b=0, int c=0) {
    cout << a << b << c << endl;
    return 0;
}

// Pass by value function
void swap_by_value(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    //cout << a << b << endl; // values in a,b are swapped but not reflected from where it is being called
}

// pass by address function
void swap_by_address(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// pass by reference function
void swap_by_reference(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}


void fact(int n)
{
    static int fact = 1;
    if(n>0)
        fact *= n;
    else
        cout << "Factorial of n : " << fact;
}


int main() {
    display();
    cout << add(2,4) << endl;
    cout << add(1,2,4) << endl;
    float a = 1.2, b= 2.0;
    cout << (float)add(a, b) << endl;

    // usage of template function
    cout << Min(2,3) << endl;
    cout << Min(1.2, 1.1) << endl;


    // using the default arguemnts
    cout << Add(1,2,3) << endl; // a=1, b=2, c=3 prints 6
    cout << Add(1,2) << endl;   // a=1, b=2, c=0(default value) prints 3

    Add1(1,2);

    // parameters passing
    int x = 1, y = 2;
    cout << "Initial " << x << " " << y << endl;
    swap_by_value(x,y);
    cout << "After by value " << x << " " << y << endl;

    swap_by_address(&x,&y);
    cout << "After by address " << x << " " << y << endl;

    x = 1, y = 2;
    swap_by_reference(x,y);
    cout << "After by reference " << x << " " << y << endl;

    // recursive function
    fact(4);

    return 0;
}