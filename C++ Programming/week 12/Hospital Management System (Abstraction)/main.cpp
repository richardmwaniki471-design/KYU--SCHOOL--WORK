#include <iostream>
#include <string>
using namespace std;

// Abstract Class
class MedicalStaff {
protected:
    string staffName;
    int staffID;

public:
    MedicalStaff(string name, int id) {
        staffName = name;
        staffID = id;
    }

    // Pure Virtual Function
    virtual double calculateSalary() = 0;

    // Non-Virtual Function
    void displayDetails() {
        cout << "Staff Name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
    }
};

// Derived Class Doctor
class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    Doctor(string name, int id, double basic, double allow)
        : MedicalStaff(name, id) {
        basicSalary = basic;
        allowance = allow;
    }

    double calculateSalary() override {
        return basicSalary + allowance;
    }
};

// Derived Class Nurse
class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    Nurse(string name, int id, double basic, double overtime)
        : MedicalStaff(name, id) {
        basicSalary = basic;
        overtimePay = overtime;
    }

    double calculateSalary() override {
        return basicSalary + overtimePay;
    }
};

int main() {
    MedicalStaff* staffPtr;

    Doctor doctor("Richard", 101, 80000, 15000);
    Nurse nurse("Mary", 102, 50000, 8000);

    // Doctor
    staffPtr = &doctor;
    staffPtr->displayDetails();
    cout << "Salary: " << staffPtr->calculateSalary() << endl;

    cout << endl;

    // Nurse
    staffPtr = &nurse;
    staffPtr->displayDetails();
    cout << "Salary: " << staffPtr->calculateSalary() << endl;

    return 0;

