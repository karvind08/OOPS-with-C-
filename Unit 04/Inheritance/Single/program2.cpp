#include <iostream>
using namespace std;
class Person{   
    private:
        void showPerson(){
        cout << "I am a Person" << endl;
    }
    public:
        void display(){
            cout<<"Display method"<<endl;
            showPerson();
        }
};
class Student : private Person
{
    public:
        void showStudent(){
        cout << "I am a Student" << endl;
        display();
    }
};

int main(){
    Student s;
    s.showStudent();
    return 0;
}