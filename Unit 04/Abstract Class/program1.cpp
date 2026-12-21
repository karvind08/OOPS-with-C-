#include <iostream>
using namespace std;

class A{
public:
    virtual void display() = 0;
};
class B : public A{
public:
    void display() override;
};
void B::display(){
    cout << "Display function of class B";
}
int main(){
    B obj;
    obj.display();
    return 0;
}