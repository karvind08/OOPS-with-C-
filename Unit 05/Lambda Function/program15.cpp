#include <iostream>
using namespace std;
int main(){
    int x = 10;
    auto increment = [&x]() {
        x++;
    };
    increment();
    cout << x;
    return 0;
}