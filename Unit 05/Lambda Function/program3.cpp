#include <iostream>
using namespace std;
int add = [](int a, int b) {   // Not working
    return a + b;
};
int main(){
    cout << add(10, 20);
    return 0;
}