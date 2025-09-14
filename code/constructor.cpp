#include<iostream>

using namespace std;

/*class Car {
    public :
        Car() {
            cout << "I'm Car constructor\n";
        }
};*/

class Car {
    public :
        Car();
};
Car::Car() {
    cout << "I'm car constructor defined outside\n";
}

int main() {
    Car car1;
    return 0;
}
