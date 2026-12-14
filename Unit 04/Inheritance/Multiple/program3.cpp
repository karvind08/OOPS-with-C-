#include<iostream>
using namespace std;
class Base1{
    public:
        void display(){
            cout<<"Base1 Display"<<endl;
        }
};
class Base2{
    public:
        void display(){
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
    C1.Base1::display();
    C1.Base2::display();
}