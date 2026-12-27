#include <iostream>
using namespace std;
class Counter {
private:
    int count;
public:
    Counter();
    void operator()();
};
Counter::Counter() {
    count = 0;
}
void Counter::operator()() {
    count++;
    cout << "Function called "<< count << " times" << endl;
}
int main() {
    Counter obj1;
    Counter obj2;
    obj1();
    obj1();
    obj1();
    obj2();
    obj2();
    obj1();
    return 0;
}
