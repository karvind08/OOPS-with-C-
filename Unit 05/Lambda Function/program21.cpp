#include <iostream>
using namespace std;
int main(){
int x = 10;
auto increment = [x]() mutable {
    x++;
    cout << x << endl;
};
increment();
increment();
increment();
}