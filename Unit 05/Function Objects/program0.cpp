#include <iostream>
using namespace std;
class Example {
public:
    void operator()() {
        cout << "Hello from Function Object";
    }
};
int main() {
    Example E;
    E();
    return 0;
}