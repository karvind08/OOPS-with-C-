#include <iostream>
using namespace std;
int main(){
    auto add = [](auto a, auto b) {
        return a + b;
    };
    cout << add(10, 20) << endl;
    cout << add(2.5, 3.5) << endl;
    cout << add(10, 2.5);
    return 0;
}