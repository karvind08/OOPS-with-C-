#include <iostream>
using namespace std;
int main(){
    [](int a, int b) {
        cout << "Sum = " << a + b;
    }(10, 20);
    return 0;
}