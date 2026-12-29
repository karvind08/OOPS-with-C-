#include <iostream>
using namespace std;
int main(){
    int a = 10;
    int b = 20;
    auto modify = [&]() {
        a = 50;
        b = 100;
    };
    modify();
    cout << a << " " << b;
    return 0;
}