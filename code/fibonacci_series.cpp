#include<iostream>

using namespace std;

int main() {
    int a = 0, b = 1, next;
    int num;
    cout << "Enter number of terms = ";
    cin >> num;
    cout << a << ", " << b << ", ";
    while(num)
    {
        next = a + b;
        a = b;
        b = next;
        cout << next << ", ";
        num--;
    }
    cout << endl;
    return 0;
}