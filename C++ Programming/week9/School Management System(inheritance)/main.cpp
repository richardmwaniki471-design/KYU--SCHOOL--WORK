#include <iostream>
using namespace std;

// Base Class
class Person
{
protected:
    string name;
    int age;

public:
    void inputPerson()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPerson()
    {
        cout << "Name: " << name << endl;
        cout << "Age : " << age << endl;
    }
};

// Derived Class
class Student : public Person
{
private:
    string admissionNumber;
    string studentClass;

public:
    void inputStudent()
    {
        cout << "Enter Admission Number: ";
        cin >> admissionNumber;

        cout << "Enter Class: ";
        cin >> studentClass;
    }

    void displayStudent()
    {
        cout << "\n--- Student Details ---" << endl;

        displayPerson(); // Inherited function

        cout << "Admission Number: "
             << admissionNumber << endl;

        cout << "Class: "
             << studentClass << endl;
    }
};

int main()
{
    Student s1;

    s1.inputPerson();
    s1.inputStudent();

    s1.displayStudent();

    return 0;
}
