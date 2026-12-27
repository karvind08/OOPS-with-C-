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
    Counter obj;
    obj();
    obj();
    obj();
    obj();
    return 0;
}