#include <iostream>
using namespace std;
int main(){
    int x = 10;
    auto modify = [x]() mutable {
        x = 20;
        cout << "Inside lambda: " << x << endl;
    };
    modify();
    cout << "Outside lambda: " << x;
    return 0;
}