#include<iostream>
using namespace std;

class Car {
    public:
        string breand;
        string model;
    private :
        int number;
    int get_number() {
        int passcode;
        cout << "Enter the passcode : ";
        cin >> passcode;
        if(!(passcode == 1234)) {
            cout << "passcode is not correct, can't give you the numeber";
            return 0;
        }
        return number;
    }
};

int main()
{
    cout << "Hello world\n";
    return 0;
}