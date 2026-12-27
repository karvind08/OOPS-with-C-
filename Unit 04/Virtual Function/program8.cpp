#include <iostream>
using namespace std;
class A {
public:
    ~A() {
        cout << "Destructor A" << endl;
    }
};
class B : public A {
public:
    ~B() {
        cout << "Destructor B" << endl;
    }
};
int main() {
    B obj;
    return 0;
}