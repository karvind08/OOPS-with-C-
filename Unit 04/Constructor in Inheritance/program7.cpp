#include<iostream>
using namespace std;
class Parent{
};
class Child:public Parent
{
    public:
        Child(){
            cout<<"Child Constructor"<<endl;
        }
};
int main()
{
    Parent P;
    Child C;
}