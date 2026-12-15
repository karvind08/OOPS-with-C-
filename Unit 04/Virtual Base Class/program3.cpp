#include<iostream>
using namespace std;
class A{
    public:
        int a;
};
class B1:public A{
    public:
        int b1;
};
class B2:public A{
    public:
        int b2;
};
class C:public B1,public B2{
    public:
        int c;
};
int main(){
    C C1;
    // C1.a = 10;
    C1.B1::a = 10;
    C1.B2::a = 20;
    cout<<C1.B1::a<<endl;
    cout<<C1.B2::a<<endl;
    cout<<sizeof(C1)<<endl;
}