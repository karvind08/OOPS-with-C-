#include <iostream>
using namespace std;
int main(){
    auto divide = [](double a, double b) -> double {
        return a / b;
    };
    cout << divide(10, 4);
    return 0;
}