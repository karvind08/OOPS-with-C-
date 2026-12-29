#include <iostream>
using namespace std;
int main(){
    int x = 10;
    auto modify = [x]() {
        // x = 20;  // Compilation error
    };
    modify();
    return 0;
}