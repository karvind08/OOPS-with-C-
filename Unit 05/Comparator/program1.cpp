#include <iostream>
#include <algorithm>
using namespace std;
bool compare(int a, int b) {
    return a > b;
}
int main() {
    int arr[] = {40, 10, 50, 20, 30};
    sort(arr, arr + 5, compare);
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}