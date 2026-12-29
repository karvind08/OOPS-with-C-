#include <iostream>
using namespace std;
int main(){
    int x = 10;
    auto display = [y = x + 20]() {
        cout << y;
    };
    display();
    return 0;
}