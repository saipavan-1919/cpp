#include<iostream>

using namespace std;

template <class type>
class Node {
    public:
        Node<type> *mPrev;
        Node<type> *mNext;
        type mVal; // need to update the datatype using the template
        Node() {
            mPrev = NULL;
            mNext = NULL;
        }
};

template <class type>
class DeQue : public Node<type> {
    private:
        Node * mHead;
        Node * mTail;
        unsigned int mSize;
    public:
        DeQue() {
            mHead = NULL;
            mTail = NULL;
        }
        void createDeque();
        void createDeque(int , type );
        void fwdTraverse(Node *);
        void bwdTraverse(Node *);
        Node * pushBack(type); // template function
        Node * pushFront(type); // template function
        Node * popBack();
        Node * popFront();
        int front(); // template function
        int back(); // template function
        bool empty();
        unsigned int size();
        void resize(int, int, int);
};
void DeQue::createDeque() {
    cout << "Created empty Deque" << endl;
    mSize = 0;
}
template <class type>
void DeQue::createDeque(int nParm, type xParm) {
    // this function creates a Deque with n elements with default value of x
    Node *sNewNode=NULL, *sPrevNode=NULL;
    while(nParm>0) {
        sNewNode = new Node;
        mSize++;
        sNewNode->mVal = nParm;
        if(!mHead)
            mHead = sNewNode;
        else {
            sPrevNode->mNext = sNewNode;
            sNewNode->mPrev = sPrevNode;
        }
        sPrevNode = sNewNode;
        mTail = sNewNode;
        nParm--;
    }
    cout << "Created deque with n elements with default value as x" << endl;
}
template <class type>
void DeQue::fwdTraverse(Node * nodePtrParm = NULL) {
    if(!nodePtrParm)
        nodePtrParm = mHead;
    while(nodePtrParm) {
        cout << nodePtrParm->mVal << " -> ";
        nodePtrParm = nodePtrParm->mNext;
    }
    cout << endl;
}
void DeQue::bwdTraverse(Node * nodePtrParm = NULL) {
    if(!nodePtrParm)
        nodePtrParm = mTail;
    while(nodePtrParm) {
        cout << nodePtrParm->mVal << " -> ";
        nodePtrParm = nodePtrParm->mPrev;
    }
    cout << endl;
}
Node * DeQue::pushBack(int valParm) {
    Node * sNewNode = new Node;
    mSize++;
    sNewNode->mVal = valParm;
    if(!mHead)
    {
        mHead = sNewNode;
        mTail = sNewNode;
    }
    else {
        mTail->mNext = sNewNode;
        sNewNode->mPrev = mTail;
        mTail = sNewNode;
    }
    return mTail;
}
Node * DeQue::pushFront(int valParm) {
    Node * sNewNode = new Node;
    mSize++;
    sNewNode->mVal = valParm;
    if(!mHead)
    {
        mHead = sNewNode;
        mTail = sNewNode;
    }
    else {
        sNewNode->mNext = mHead;
        mHead->mPrev = sNewNode;
        mHead = sNewNode;
    }
    return mHead;
}
Node * DeQue::popBack() {
    Node * sPrevNode = NULL;
    if(!mHead) {
        cout << "Empty Deque, cannot remove" << endl;
        return NULL;
    }
    else if (mHead == mTail) {
        cout << "head == tail" << endl;
        delete mHead;
        mHead = NULL;
        mTail = NULL;
    }
    else {
        cout << "More than 1 nodes" << endl;
        sPrevNode = mTail->mPrev;
        sPrevNode->mNext = NULL;
        delete mTail;
        mTail = sPrevNode;
    }
    mSize--;
    return NULL;
}
Node * DeQue::popFront() {
    Node * sNextNode = NULL;
    if(!mHead) {
        cout << "Empty Deque, cannot remove" << endl;
        return NULL;
    }
    else if (mHead == mTail) {
        cout << "head == tail" << endl;
        delete mHead;
        mHead = NULL;
        mTail = NULL;
    }
    else {
        cout << "More than 1 nodes" << endl;
        sNextNode = mHead->mNext;
        sNextNode->mPrev = NULL;
        delete mHead;
        mHead = sNextNode;
    }
    mSize--;
    return NULL;
}
int DeQue::front() {
    if(!mHead) {
        cout << "Empty deque, returning -1" << endl;
        return -1;
    }
    else
        return mHead->mVal;
}
int DeQue::back() {
    if(!mTail) {
        cout << "Empty Deque, returning -1" << endl;
        return -1;
    }
    else
        return mTail->mVal;
}
bool DeQue::empty() {
    if(!mHead)
        return true;
    else
        return false;
}
unsigned int DeQue::size() {
    return mSize;
}
void DeQue::resize(int sizeParm, int defValParm, int dirParm) {
    int sDequeSize = mSize;
    if(dirParm == 1) {
        if(sDequeSize<sizeParm) {
            while(sDequeSize<=sizeParm) {
                pushBack(defValParm);
                sDequeSize++;
            }
        }
        else if(sDequeSize>sizeParm) {
            while()
        }
    }
}


// this class is derived from Deque class and used to test the Deque
class DequeMock:public DeQue {
    private:
        int mDataType;
    public:
        DequeMock() {
            cout << "DequeMock without any arguments" << endl;
            processDeque();
        }
        void processDeque();
        void dequeDataType();
        int displayMenu();
};
void DequeMock::processDeque() {
    // this member function does the operations on Deque
    int sChoice;
    dequeDataType();
    while(1) {
        sChoice = displayMenu();
        switch(sChoice) {
            case 1:
                cout << "Creating a empty deque.." << endl;

            case 2:
                cout << "Creating a deque with " << endl;
        }
    }
}
void DequeMock::dequeDataType() {
    // this function asks user which kind of deque he wants
    cout << "What type of deque you want to create" << endl;
    cout << "1. Integer\n2. String" << endl;
    cout << "Your choice : ";
    cin >> mDataType;
}
int DequeMock::displayMenu() {
    // this function will show the menu of operations to user on deque
    int choice = 0;
    cout << "1. Create an empty deque" << endl;
    cout << "2. Create a deque with 'n' elements with default value of 'x'" << endl;
    cout << "3. Add an element at the end" << endl;
    cout << "4. Add an element at the begining" << endl;
    cout << "5. Remove an element from end" << endl;
    cout << "6. Remove an element from begining" << endl;
    cout << "7. Get the first element" << endl;
    cout << "8. Get the last element" << endl;
    cout << "9. Get the size of deque" << endl;
    cout << "10. Forward traversal of deque" << endl;
    cout << "11. Enter -1 to exit" << endl;
    cout << "Your choice : ";
    cin >> choice;
    return choice;
}


int main() {
    //DequeMock d;
    DeQue d;
    d.createDeque();
    d.fwdTraverse();
    d.popBack();
    d.pushBack(4);
    d.fwdTraverse();
    d.popBack();
    d.fwdTraverse();
    d.pushFront(1);
    d.fwdTraverse();
    d.popFront();
    d.fwdTraverse();
    d.pushBack(2);
    d.fwdTraverse();
    d.pushFront(3);
    d.fwdTraverse();
    d.popBack();
    d.fwdTraverse();
    d.pushFront(5);
    d.fwdTraverse();
    d.popFront();
    d.fwdTraverse();
    cout << d.front() << endl;
    cout << d.back() << endl;
    cout << d.empty() << endl;
    cout << d.size() << endl;
    return 0;
}