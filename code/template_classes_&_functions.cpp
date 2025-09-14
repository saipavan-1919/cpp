/*
Template function:
    When there more than 1 function with performing same operation on different data types (ex: addition of 2 integers, 2 floats, 2 doubles).
    Multiple functions need to be defined for performing same operation, instead of that we can use template functions which can do the operation
    on different data types. 
    Ex:
    Template function with same data type arguments
    template <class T>
    T max(T x, T y) {
        return x>y:x?y;
    }
    max(10,7);
    max(1.2f, 2.4f);

    Template function with different data type variables as arguements
    template <class T, class R>
    T add(T x, R y) {
      return (T)x+y;  
    }
    add(1,2.1);
    add(1.4f, 2);

Template classes: 
    Template classes are also similar to template functions where we need to declare classes to perform operations and store data of different types of data. 
    Common class can be implemented to work for different data type operations. 
    Ex:
    template <class T> 
    class stack {
        private: 
            T S[5];
            int top;
        public: 
            void push(T val);
            T pop();
    }
    template <class T>
    void stack::push(T val) {
        // code to push val into the stack
    }
    template <class T>
    T pop() {
        // code to pop data from the stack
    }

    object creation: 
    stack<int> S1; // a stack object with integer data will be created
    stack<float> S2; // a stack object with float data will be created
*/


#include<iostream>
using namespace std;

// template function with same data types as arguments
template <class T>
T maxi(T a, T b) {
    return a>b?a:b;
}

// template function with different data types as arguemnts
template <class T, class R>
T add(T x, R y) {
    return (T)x+y;
}


int main() {
    cout << maxi(10,7) << endl;
    cout << maxi(1.2f, 7.3f) << endl;    
    cout << add(1,2.7) << endl;
    cout << add(2.7f,7) << endl;
    return 0;
}