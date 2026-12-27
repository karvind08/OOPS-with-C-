#include <iostream>
using namespace std;
class A {
public:
    A() {
        cout << "Constructor A" << endl;
    }
    virtual ~A() {
        cout << "Destructor A" << endl;
    }
};
class B : public A {
public:
    B() {
        cout << "Constructor B" << endl;
    }
    ~B() override {
        cout << "Destructor B" << endl;
    }
};
class C : public B {
public:
    C() {
        cout << "Constructor C" << endl;
    }
    ~C() override {
        cout << "Destructor C" << endl;
    }
};
int main() {
    A *ptr = new C();
    delete ptr;
    return 0;
}