#include<iostream>
#include<string>

using namespace std;

class Car {
    public:
        string color;
        string brand;
    private:
        string number;
    public:
    Car() {
        number = "1234";
        cout << number << endl; // private member can be accessed from inside of class
    }
};

int main() {
    Car c1;
    c1.color = "Red";
    cout << c1.color << endl;
    // cout << c1.number << endl; // Not allowed throws compilation error
    return 0;
}