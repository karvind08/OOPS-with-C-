#include <iostream>
using namespace std;
int main(){
    int x = 10;
    auto display = [&x]() {
        cout << x << endl;
    };
    x = 50;
    display();
    return 0;
}