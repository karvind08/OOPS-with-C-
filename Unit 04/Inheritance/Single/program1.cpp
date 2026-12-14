#include <iostream>
using namespace std;
class Person
{   
    private:
        void showPerson(){
        cout << "I am a Person" << endl;
    }
    public:
        void display();
};
void Person::display(){
    cout<<"Display method"<<endl;
    showPerson();
}
class Student : public Person
{
    public:
        void showStudent(){
        cout << "I am a Student" << endl;
    }
};

int main(){
    Student s;
    s.showStudent();
    s.display();
    return 0;
}