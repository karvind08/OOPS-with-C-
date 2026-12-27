#include <iostream>
using namespace std;
class Multiply {
private:
    int factor;
public:
    Multiply(int x);

    int operator()(int num);
};
Multiply::Multiply(int x) {
    factor = x;
}
int Multiply::operator()(int num) {
    return factor * num;
}
int main() {
    Multiply obj1(5);
    Multiply obj2(10);
    cout << obj1(4) << endl;
    cout << obj2(4) << endl;
    return 0;
}