#include<iostream>

using namespace std;

int main() {
    int num, res = 1;
    cout << "Enter number = ";
    cin >> num;
    cout << "Factorial of " << num << "! = ";
    while(num) {
        res *= num;
        num -= 1;
    }
    cout << res << endl;
    return 0;
}