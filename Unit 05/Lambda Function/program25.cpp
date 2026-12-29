#include <iostream>
#include <functional>
using namespace std;
int main(){
    function<int(int)> factorial;
    factorial = [&factorial](int n) -> int {
        if (n <= 1)
            return 1;
        return n * factorial(n - 1);
    };
    cout << factorial(5);
    return 0;
}