#include <iostream>
using namespace std;
   int x = 10;
    auto display = []() {
        cout << "Value of x = " << x << endl;
    };
int main(){
 
    display();
    return 0;
}