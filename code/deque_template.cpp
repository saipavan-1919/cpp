#include<iostream>
#include<string>

using namespace std;


template <class type>
class Node {
    public:
        Node<type> * mNext;
        Node<type> * mPrev;
        type mVal;
    Node() {
        mNext = NULL;
        mPrev = NULL;
    }
};


template <class type>
class DeQue: public Node<type> {
    public:
        Node<type> *mHead;
        Node<type> *mTail;
    DeQue() {
        mHead = NULL;
        mTail = NULL;
    }
    void createDeque(int , type);
    void fwdTraverse(Node<type> * nodePtrParm = NULL);
    /*void fwdTraverse(Node<type> * nodePtrParm = NULL) {
        if(!nodePtrParm)
            nodePtrParm = mHead;
        while(nodePtrParm) {
            cout << nodePtrParm->mVal;
            cout << " -> ";
            nodePtrParm = nodePtrParm->mNext;
        }
    }*/
};

template <class type>
void DeQue<type>::createDeque(int noOfNodesParm, type defValParm) {
    Node<type> *newNode=NULL, *prevNode=NULL;
    for(int i=0;i<noOfNodesParm;i++) {
        newNode = new Node<type>;
        newNode->mVal = defValParm;
        if(!mHead) {
            mHead = newNode;
        }
        else {
            prevNode->mNext = newNode;
            newNode->mPrev = newNode;
        }
        prevNode = newNode;
        mTail = newNode;
    }
}

template <class type>
void DeQue<type>::fwdTraverse(Node<type> *nodePtrParm) {
    if(!nodePtrParm)
        nodePtrParm = mHead;
    while(nodePtrParm) {
        cout << nodePtrParm->mVal;
        cout << " -> ";
        nodePtrParm = nodePtrParm->mNext;
    }
}


class Student {
    public:
        string mName;
        int mRollNo;
    Student() {
        mName = "temp";
        mRollNo++;
    }
    friend ostream& operator<<(ostream &, Student);
};
ostream& operator<<(ostream &out, Student S) {
    out << "Name : " << S.mName << " Roll.NO : " << S.mRollNo;
    return out;
}


int main() {
    Node<int> a;
    a.mVal = 10;
    cout << a.mVal << endl;
    Node<float> b;
    b.mVal = 12.5;
    cout << b.mVal << endl;
    Node<Student> c;
    c.mVal.mName = "Sai Pavan";
    c.mVal.mRollNo = 1;
    cout << c.mVal.mName << endl;
    cout << c.mVal.mRollNo << endl;
    DeQue<int> d;
    d.createDeque(3,2);
    d.fwdTraverse();
    Student a1;
    DeQue<Student> S1;
    S1.createDeque(4,a1);
    S1.fwdTraverse();
    return 0;
}