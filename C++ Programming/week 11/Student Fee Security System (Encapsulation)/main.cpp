#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string studentName;
    int admissionNumber;
    double feeBalance;

public:
    // Input student details
    void inputStudentData() {
        cout << "Enter Student Name: ";
        getline(cin, studentName);

        cout << "Enter Admission Number: ";
        cin >> admissionNumber;

        cout << "Enter Fee Balance: ";
        cin >> feeBalance;
    }

    // Process fee payment
    void makePayment() {
        double amount;

        cout << "Enter Payment Amount: ";
        cin >> amount;

        feeBalance = feeBalance - amount;
    }

    // Display student status
    void displayStatus() {
        cout << "\nStudent Fee Details" << endl;
        cout << "Student Name: " << studentName << endl;
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Remaining Fee Balance: " << feeBalance << endl;
    }
};

int main() {
    Student s;

    s.inputStudentData();   // Input details
    s.makePayment();        // Process payment
    s.displayStatus();      // Display updated status

    return 0;
}
