#include<iostream>
#include<string>

using namespace std;

int main() {
    //string s;
    /*char s[20];
    cout << "Enter string : ";
    cin.getline(s,20);

    cout << strlen(s) << endl;
    */

    char arr[] = "Hello";
    cout << arr << endl;
    printf("%s\n",arr);
    cout << &arr << endl;
    printf("%08x\n",arr);

    cout << *arr << endl;
    printf("%c\n",*arr);


    // String class methods
    // lenght or size -> gives length of string 
    string str = "Hello";
    cout << str.length() << endl;  // returns 5
    cout << str.size() << endl;    // returns 5

    // capacity -> gives the total capacity of string can accomdate
    // Capacity will be larger than the size/length of the string
    cout << str.capacity() << endl;

    // resize -> resizes the capacity of the string
    // makes sure that new capacity will be equal or more than the mentioned new size
    // it creates a space with required capacity and copies the exsting string to new space
    str.resize(40);
    cout << str.capacity() << endl;

    // maxsize -> this returns the maximum capacaity that the string can be resized
    cout << str.max_size() << endl;
    
    // clear -> clears the string
    // basically assigns the string value to null character
    // string lenght becomes 0
    str.clear();
    cout << str << endl;
    cout << str.length() << endl;

    // empty() -> returns wheter the string is empty or not
    // if empty returs true otherwise false
    cout << str.empty() << endl;

    // append() -> adds/concatenates the string at the end of the existing string
    // might or might not increase the capacity of the string obejct
    // After adding the new string if the string lenght becomes more than the capacity then
    // it creates a new string with more capacity and copies the exsting string data into it.
    // after that it deletes the precious string
    str = "Hello ";
    cout << str << endl;
    str.append("World");
    cout << str << endl;


    // insert() -> insert another string at a position given
    str.insert(0,"hi ");
    cout << str << endl;

    // replace() -> to replace a sub string inside a string 
    // we need to mention starting position and how many characters need to be replaced
    // number of mentioned replacing characters will be removed and new sub string will be placed there
    // str.replace(start_position, number_of_characters, new_string)
    str.replace(3,5,"New"); // I'm replacing Hello with New
    cout << str << endl;

    // erase -> this clears the string (similar to clear function)
    str.erase();
    cout << str << endl;

    // push_back() -> adds a single character at the end
    str.push_back('H');
    cout << str << endl;
    str.push_back('e');
    cout << str << endl;

    // pop_back() -> removes a single character from end
    str.pop_back();
    cout << str << endl;

    // swap -> this method swaps 2 strings
    // after this function 2 string will be completely swapped
    string s1 = "Hello";
    string s2 = "World";
    s1.swap(s2);
    cout << s1 << endl;
    cout << s2 << endl;


    // copy -> copies the string into a desitination string
    char dest[10];
    string source = "Hello";
    source.copy(dest,source.length(),0);
    cout << dest << endl;


    // find() -> Finds a string or character from left end
    // returns the starting index where the string is found
    // if the searcing string or character is not there in the string then returns 
    // index value out of range (more than the lenght of string)
    string str_find = "Hi there";
    cout << str_find.find("there") << endl; // returns 3
    cout << str_find.find('k') << endl; // returns out of range index value (more than length)
    cout << str_find.find('e') << endl; // returns 5

    // rfind() -> finds the string or character from right side end
    // returns the index value of starting of string
    cout << str_find.rfind("e") << endl; // returns 7
    cout << "hello" << endl;


    // find_first_of() -> finds character first occurance from the left hand side
    // we can give the start index from where it should start search
    // this is similar to find() function
    str_find = "Hello world";
    cout << str_find.find_first_of('l') << endl; // returns 2
    cout << str_find.find_first_of('l',3) << endl; // returns 3 as it starts searching for l from index 3 
    cout << str_find.find_first_of("o") << endl; // returns 

    // find_last_of() -> this finds the str/char from right hand side 
    // returns the first occurance
    // this is similar to rfind function
    cout << str_find.find_last_of("l") << endl; // returns 9

    // substr(start, number) -> returns string from start index with number of characters
    str = "Hello world";
    cout << str.substr(2,4) << endl; // this returns a str from index 2 with 4 characters

    // compare() -> compares 2 string and returns the result based on comparison
    // if original string comes first in alphabetical order then -ve value
    //                          last in alphabetical order then +ve value
    //                          both are equal then 0
    string str1 = "Hello";
    string str2 = "Hello";
    cout << str1.compare(str2) << endl; //returns 0

    str1 = "hello"; // h = 104, H = 72
    cout << str1.compare(str2) << endl; // returns +ve value as str1 'h' as greater value than str2 'H'
    cout << str2.compare(str1) << endl; // returns -ve value

    return 0;
}