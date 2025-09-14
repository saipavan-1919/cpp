#include<iostream>

using namespace std;


class Car {
    private :
        int number;
    public :
    int get_number() {
        return number;
    }
    void set_number(int value) {
        number = value;
    }
};

int main() {
    Car car1;
    cout << car1.get_number() << endl;
    car1.set_number(10);
    cout << car1.get_number() << endl;
    return 0;
}