/*
    In  c++ files are treated as streans/objects. 
    we can read from or write into files using the file streans/objects.
    cout and cin in are objects to the display and keyboard.
    ifstream and ofstream are classes to handle files. 
Writing into file: 
    ofstream is the class used to create output file objects. 
    ofstream creates new file if the file doesn't exist. 
    if the file exist then it will remove all the data from the file, we can avoid this by using ios::app flag while opening
    syntax: 
        ofstream file1("file name"); //this opens a file with file name , file1 is ofstream object
        file1 << "Hello" << endl; // this writes Hello into the file name file
        file1.close(); // this closes the file opened by program and that file will be free to use by other programs
Reading from file: 
    ifstream is the class used to create input file objects
    ifstream opens already existing files otherwise it wont open any new file. 
    syntax: 
        ifstream file2(file name); // this opens the file with file name
        string str;
        file2 >> str; // reads data from file into str
        file2.close(); // need to close the file once we are done with usage

*/

#include<iostream>
#include<fstream>
using namespace std;


void read_from_file() {
    ifstream file2("sample.txt");
    if(file2)
        cout << "File opened" << endl;
    else
    {
        cout << "Unable to open the file, so exiting" << endl;
        file2.close();
        return;
    }
    string str;
    file2 >> str;
    cout << str << endl;
    file2 >> str;
    cout << str << endl;
    file2.close();
}

void write_into_file() {
    ofstream file1("sample.txt");
    file1 << "Hello" << endl;
    file1 << "How are you?" << endl;
    file1.close();
}


int main() {
    //write_into_file();
    read_from_file();
}