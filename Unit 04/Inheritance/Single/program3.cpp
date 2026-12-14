#include <iostream>
using namespace std;
class Person{   
    private:
        void showprivatePerson(){
        cout << "Show() in Private Section Person Class" << endl;
    }
    protected:
        void showprotectedPerson(){
            cout<<"Show() in protected Section in Person class"<<endl;
        }
    public:
        void showpublicPerson(){
            cout<<"Show() in public Section in Person class"<<endl;
        }
};
class Student : public Person
{
    private:
        void showprivateStudent(){
             cout << "Show() in Private Section Student Class" << endl;
        }
    protected:
        void showprotectedStudent(){
            cout<<"Show() in protected Section in Student class"<<endl;
        }
    public:
        void showpublicStudent(){
        cout<<"Show() in public Section in Student class"<<endl;
    }

};
int main(){
    Student S;
    S.showpublicStudent();
    S.showpublicPerson();
    S.showprotectedStudent();
    return 0;
}