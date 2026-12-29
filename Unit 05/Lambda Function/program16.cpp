#include <iostream>
using namespace std;
int main(){
    int a = 10;
    int b = 20;
    auto sum = [=]() {
        cout << a + b;
    };
    sum();
    return 0;
}