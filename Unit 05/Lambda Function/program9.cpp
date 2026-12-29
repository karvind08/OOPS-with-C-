#include <iostream>
using namespace std;
int dummy = [](int a, int b) {
    cout << "Sum = " << a + b << endl;
    return 0; // Must return a value to initialize 'dummy'
}(10, 20);

int main() {
    cout << "Inside main" << endl;
    return 0;
}