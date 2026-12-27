#include <iostream>
#include <algorithm>
using namespace std;
class Compare {
public:
    bool operator()(int a, int b);
};
bool Compare::operator()(int a, int b) {
    return a > b;
}
int main() {
    int arr[] = {25, 10, 45, 30, 15};
    Compare obj;
    sort(arr, arr + 5, obj);
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}