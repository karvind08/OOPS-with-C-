#include <iostream>
using namespace std;

class A{
public:
    A(int x)
    {
        cout << "Value of x = " << x << endl;
    }
};

class B : public A
{
public:
    B():A(10){
        cout<<" Class B Constructor"<<endl;
    }
    void display()
    {
        cout << "Class B function" << endl;
    }
    
};

int main()
{
    B obj;
    return 0;
}