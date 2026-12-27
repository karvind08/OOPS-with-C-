#include <iostream>
using namespace std;
class A {
public:
};
class B : public A {
public:
    ~B(){
        cout << "Destructor B" << endl;
    }
};
int main() {
    A *ptr = new B();
    delete ptr;
    return 0;
}
