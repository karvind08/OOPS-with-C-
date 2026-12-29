#include <iostream>
using namespace std;
int main(){
    auto display = []<typename T>(T value) {
        cout << value << endl;
    };

    display(10);
    display(3.14);
    display("Hello");

    return 0;
}