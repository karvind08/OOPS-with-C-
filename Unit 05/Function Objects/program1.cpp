#include <iostream>
using namespace std;
class Addition {
public:
    int operator()(int a, int b);
};
int Addition::operator()(int a, int b) {
    return a + b;
}
int main() {
    Addition obj;
    cout << "Sum = " << obj(10, 20);
    return 0;
}