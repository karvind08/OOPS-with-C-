#include <iostream>
using namespace std;
class Calculator {
public:
    void operator()();
    void operator()(int a);
    void operator()(int a, int b);
    void operator()(double a, double b);
};
void Calculator::operator()() {
    cout << "No arguments passed" << endl;
}
void Calculator::operator()(int a) {
    cout << "Square = " << a * a << endl;
}
void Calculator::operator()(int a, int b) {
    cout << "Integer Sum = " << a + b << endl;
}
void Calculator::operator()(double a, double b) {
    cout << "Double Sum = " << a + b << endl;
}
int main() {
    Calculator obj;
    obj();
    obj(5);
    obj(10, 20);
    obj(2.5, 3.5);
    return 0;
}