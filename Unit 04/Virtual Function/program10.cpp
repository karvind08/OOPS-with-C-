#include <iostream>
using namespace std;
class A {
public:
    A();
    virtual ~A();
};
class B : public A {
public:
    B();
    ~B() override;
};
A::A() {
    cout << "Constructor A" << endl;
}
A::~A() {
    cout << "Destructor A" << endl;
}
B::B() {
    cout << "Constructor B" << endl;
}
B::~B() {
    cout << "Destructor B" << endl;
}
int main() {
    A *ptr = new B();
    delete ptr;
    return 0;
}