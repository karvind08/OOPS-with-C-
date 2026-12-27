#include <iostream>
using namespace std;

class A {
public:
    A() {
        cout << "Constructor of A" << endl;
    }
    virtual ~A() {
        cout << "Destructor of A" << endl;
    }
};
class B : public A {
public:
    B() {
        cout << "Constructor of B" << endl;
    }
    ~B() override {
        cout << "Destructor of B" << endl;
    }
};
int main() {
    A *ptr = new B();
    delete ptr;
    return 0;
}