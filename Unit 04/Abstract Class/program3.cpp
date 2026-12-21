#include <iostream>
using namespace std;
class A{
public:
    int x;
    void input();
    void show();
    virtual void display() = 0;
};
void A::input(){
    x = 100;
}
void A::show(){
    cout << "Value of x: " << x << endl;
}
class B : public A{
public:
    void display() override;
};
void B::display(){
    cout << "Display function of class B" << endl;
}
int main(){
    B obj;
    obj.input();
    obj.show();
    obj.display();
    return 0;
}