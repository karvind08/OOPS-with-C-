#include<iostream>
using namespace std;
class A{
    public:
        int a;
};
class B1:virtual public A{
    public:
        int b1;
};
int main(){
    B1 Bobj;
    cout<<sizeof(Bobj);
}