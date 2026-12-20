#include <iostream>
using namespace std;

class A{
public:
    A(int x){
        cout << "Constructor of A: " << x << endl;
    }
};
class B{
public:
    B(int y){
        cout << "Constructor of B: " << y << endl;
    }
};

class C : public A, public B
{
public:
    C(int x, int y, int z) : A(x), B(y)
    {
        cout << "Constructor of C: " << z << endl;
    }
};

int main(){
    C obj(10, 20, 30);

    return 0;
}