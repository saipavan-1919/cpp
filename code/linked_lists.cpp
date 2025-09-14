#include<iostream>

using namespace std;
/*
class node {
    private:
    int val;
    node * next;
    public:
    node() {
        next = NULL;
    }
    int getVal() {
        return val;
    }
    void setVal(int val) {
        this->val = val;
    }
    node * getNext() {
        return next;
    }
    void setNext(node * ptr) {
        next = ptr;
    }
};


void traverse_ll(node * ptr) {
    while(ptr->getNext()) {
        cout << ptr->getVal() << " -> ";
        ptr = ptr->getNext();
    }
}


int main() {
    node * n = NULL, *h = NULL, *prev = NULL;
    for(int i=0;i<5;i++) {
        n = new node;
        n->setNext(NULL);
        if(!h)
            h = n;
        else
            prev->setNext(n->getNext());
        n->setVal(i);
        prev = n;
    }
    traverse_ll(h);
    return 0;
}
*/

class node {
    public:
        int val;
        node * next;
    node(int v=0, node * n=NULL) {
        val = v;
        next = n;
    }
    void traverse() {
        node * temp = 
        while (condition)
        {
            /* code */
        }
        
    }
}