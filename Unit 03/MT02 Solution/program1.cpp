#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    // Inner Class
    class Subject
    {
    public:
        string subCode;
        int marks;
    };

private:
    string name;
    int rollNo;
    string dept;
    int sem;

    Subject subjects[5]; // 5 subject objects

public:
    void getData()
    {
        cout << "\nEnter Student Name: ";
        cin >> name;

        cout << "Enter Roll No: ";
        cin >> rollNo;

        cout << "Enter Department: ";
        cin >> dept;

        cout << "Enter Semester: ";
        cin >> sem;

        cout << "\nEnter Details of 5 Subjects:\n";
        for (int i = 0; i < 5; i++)
        {
            cout << "Subject Code: ";
            cin >> subjects[i].subCode;

            cout << "Marks: ";
            cin >> subjects[i].marks;
        }
    }

    int totalMarks()
    {
        int total = 0;

        for (int i = 0; i < 5; i++)
        {
            total += subjects[i].marks;
        }

        return total;
    }

    void display()
    {
        cout << "\nName       : " << name;
        cout << "\nRoll No    : " << rollNo;
        cout << "\nDepartment : " << dept;
        cout << "\nSemester   : " << sem;

        cout << "\nSubjects and Marks:";
        for (int i = 0; i < 5; i++)
        {
            cout << "\n" << subjects[i].subCode
                 << " = " << subjects[i].marks;
        }

        cout << "\nTotal Marks = " << totalMarks();
        cout << "\n-----------------------------\n";
    }
};

int main()
{
    Student s[2]; // Array of 2 students

    cout << "Enter Details of 2 Students\n";

    for (int i = 0; i < 2; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        s[i].getData();
    }

    cout << "\n\nStudent Details\n";

    for (int i = 0; i < 2; i++)
    {
        s[i].display();
    }

    return 0;
}