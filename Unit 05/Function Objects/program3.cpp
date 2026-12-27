#include <iostream>
using namespace std;
class Example {
private:
    int a;
public:
    Example(int);
    void operator()(int);
};
Example::Example(int x) {
    a = x;
}
void Example::operator()(int n) {
    cout << "Result = " << a * n << endl;
}
int main() {
    Example E1(5);
    E1(10);
    E1(20);
    return 0;
}
