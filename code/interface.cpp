
#include<iostream>
#include<string>

using namespace std;

class EmpInt {
    private:
        string Name;
    public:
        virtual string getName() = 0;
        virtual void setName(string) = 0;
        virtual int getnoOfLeaves() = 0;
        virtual void setnoOfLeaves(int) = 0;
};

class Emp : public EmpInt {
    private:
        string Name;
    public:
        Emp() {
            cout << "Emp constructor" << endl;
        }
        string getName();
        void setName(string);
        virtual int getnoOfLeaves();
        virtual void setnoOfLeaves(int);
};
void Emp::setnoOfLeaves(int leaves) {
    cout << "Emp setnoOfLeaves" << endl;
}
int Emp::getnoOfLeaves() {
    cout << "Emp getnoOfLeaves" << endl;
    return 0;
}
string Emp::getName() {
    cout << "Emp getName" << endl;
    return Name;
}
void Emp::setName(string name) {
    cout << "Emp setName" << endl;
    Name = name;
}

class FT: public Emp {
    private:
        int noOfLeaves;
    public:
        FT() {
            cout << "FT constructor" << endl;
        }
        int getnoOfLeaves();
        void setnoOfLeaves(int);
};
int FT::getnoOfLeaves() {
    cout << "FT getnoOfLeaves" << endl;
    return noOfLeaves;
}
void FT::setnoOfLeaves(int leaves) {
    cout << "FT setnoOfLeaves" << endl;
    noOfLeaves = leaves;
}

int main()
{
    Emp e1;
    e1.getName();
    EmpInt *ptr = &e1;
    ptr->getName();
    //EmpInt e2; // cannot create interface class objects
    FT f1;
    f1.getnoOfLeaves();
    ptr = &f1;
    ptr->getName();
    //ptr = &f1;
    ptr->setnoOfLeaves(1);
    ptr->getnoOfLeaves();
    //ptr->getnoOfLeaves();
}