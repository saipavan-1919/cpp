#include<iostream>

using namespace std;


void rev_str() {
    // string reverse
    char str[] = "Hello world";
    char temp;
    int len = strlen(str);
    for(int i=0,j=len-1;i<j;i++,j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
    cout << str << endl;
}

void calculator() {
    int a, b, res;
    char op;
    cout << "Enter a and b : ";
    cin >> a >> b;
    cout << "Enter operation : ";
    cin >> op;
    switch(op) {
        case '+':
            cout << a+b << endl;
            break;
        case '-':
            cout << a-b << endl;
            break;
        case '*':
            cout << a*b << endl;
            break;
        case '/':
            cout << a/b << endl;
            break;
        case '%':
            cout << a%b << endl;
            break;
    }
    return;
}

void is_palindrome() {
    char str[20];
    cout << "Enter string : ";
    cin >> str;
    int len = strlen(str);
    for(int i=0,j=len-1;i<j;i++,j--) {
        if(!(str[i]==str[j])) {
            cout << "Not a palindrome" << endl;
            return;
        }
    }
    cout << "Is a palindrom." << endl;
    return;
}

void count_vowels_consonants()
{
    char str[20];
    int count_v = 0, count_con = 0;
    cout << "Enter string : ";
    cin >> str;
    for(int i=0;str[i]!='\0';i++) {
        switch(str[i]) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                count_v++;
                break;
            default:
                count_con++;
                break;
        }
    }
    cout << count_v << endl;
    cout << count_con << endl;
    return;
}

void swap_var() {
    int a , b, temp;
    cout << "Enter 2 numbers : ";
    cin >> a >> b;
    
}


int main() {
    // rev_str();
    //calculator();
    //is_palindrome();
    //count_vowels_consonants();
    swap_var();
    return 0;
}