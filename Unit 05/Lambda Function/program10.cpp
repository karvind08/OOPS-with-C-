#include <iostream>
using namespace std;

int main(){
    int x = 10;
    auto display = [x]() {
        cout << "Value of x = " << x << endl;
    };
    display();
    return 0;
}