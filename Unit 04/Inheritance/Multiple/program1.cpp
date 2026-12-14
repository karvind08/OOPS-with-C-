#include<iostream>
using namespace std;
class Base1{
    public:
        void display1(){
            cout<<"Base1 Display"<<endl;
        }
};
class Base2{
    public:
        void display2(){
            cout<<"Base2 Display"<<endl;
        }
};
class Child: public Base1,public Base2{
    public:
        void show(){
            cout<<"Child Show"<<endl;
        }
};
int main()
{
    Child C1;
    C1.show();
    C1.display1();
    C1.display2();
}