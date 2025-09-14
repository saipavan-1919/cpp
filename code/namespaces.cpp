/*
Namespaces: 
    When we want to implement 2 functions with same name, then we can use the namespaces. 
    Namespaces can be treated like a library in which it contains methods. 
    2 Libraries can have functions with same name but different functionlaity. 
    syntax : 
        namespace <name> {
            // functions
        }

        we can call the function from a particular namespace using the scope resolution operator and namespace name
        syntax : <namespace name>::<function(args)>;

        we can call the functions without using the namespace name and scope resolution operator by simply importing the namespace
        syntax : using namespace <namespace name>;
        this way we can directly call the function without using the namespace name and scoperesolution
        this is how we are using cout direclty by importing the namespace std
*/

#include<iostream>
using namespace std;

//lets see an example of namespaces usage
namespace space1 {
    void sample() {
        cout << "I'm sample from space1 " << endl;
    }
}

namespace space2 {
    void sample() {
        cout << "I'm sample from space2" << endl;
    }
}

int main() {
    // calling functions from different namespaces using scope resolution
    space1::sample();
    space2::sample();
    return 0;
}