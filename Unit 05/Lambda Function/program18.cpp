#include <iostream>
using namespace std;
int main(){
    int a = 10;
    int b = 20;
    auto modify = [a, &b]() {
        b = b + a;
    };
    modify();
    cout << "a = " << a << endl;
    cout << "b = " << b;
    return 0;
}