#include <iostream>
using namespace std;

class A{
    int a;
public:
    A(int x);
    void show();
    virtual void display() = 0;
};
A::A(int x)
{
    a = x;
}
void A::show(){
    cout << "Value of a: " << a << endl;
}

class B : public A{
    int b;
public:
    B(int a, int b);
    void display() override;
};

B::B(int x, int y) : A(x){
     b = y;
}

void B::display(){
    cout << "Value of b: " << b << endl;
}
int main()
{
    B obj(10, 20);
    obj.show();
    obj.display();
    return 0;
}