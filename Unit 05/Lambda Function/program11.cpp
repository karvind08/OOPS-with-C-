#include <iostream>
using namespace std;
int dummy = [](int a, int b) {
    cout << "Sum = " << a + b << endl;
    return 0;
}(10, 20);

int main() {
    cout << "Inside main" << endl;
    return 0;
}