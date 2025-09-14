#include<iostream>

using namespace std;

template <class type>
class Node {
    public:
       Node<type> * nextPtr;
       Node<type> * prevPtr;
       type mData; 
       Node();
       void sample();
       virtual ~Node();
};

template <class type>
Node<type>::~Node() {
    cout << "Node destructor" << endl;
}

template <class type>
Node<type>::Node() {
    cout << "I'm Node constructor" << endl;
}


template <class type>
void Node<type>::sample() {
    cout << "I'm sample from Node" << endl;
}

template <class type>
class Deque:public Node<type> {
    private:
        Node<type> * head;
        Node<type> * tail;
    public:
        Deque();
        ~Deque();
};

template <class type>
Deque<type>::Deque() {
    cout << "I'm Deque constructor" << endl;
    this->sample();
}

template <class type>
Deque<type>::~Deque() {
    cout << "Deque destructor" << endl;
}

template <class type>
type returnval() {
    type val;
    cout << "Enter value : ";
    cin >> val;
    return val;
}

template <class type>
void sample1(type val) {
    cout << val << endl;
}

int main() {
    Node<int> * ptr = new Deque<int>;
    delete ptr;
}