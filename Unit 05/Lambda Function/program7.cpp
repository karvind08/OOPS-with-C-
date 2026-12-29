#include <iostream>
using namespace std;
int main(){
    auto multiply = [](int a, int b) {
        return a * b;
    };
    cout << multiply(5, 4);
    return 0;
}