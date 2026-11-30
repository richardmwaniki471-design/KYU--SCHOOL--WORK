#include <iostream>
using namespace std;

class BankAccount
{
private:
    string holderName;
    int accountNumber;
    double balance;

public:
    // Constructor
    BankAccount(string name, int accNo, double bal)
    {
        holderName = name;
        accountNumber = accNo;
        balance = bal;

        cout << "Account successfully created" << endl;
    }

    // Member Function
    void displayAccount()
    {
        cout << "\n--- Account Details ---" << endl;
        cout << "Account Holder Name: " << holderName << endl;
        cout << "Account Number     : " << accountNumber << endl;
        cout << "Account Balance    : " << balance << endl;
    }

    // Destructor
    ~BankAccount()
    {
        cout << "\nAccount closed successfully" << endl;
    }
};

int main()
{
    // Create object
    BankAccount acc1("Richard", 12345, 50000);

    // Display details
    acc1.displayAccount();

    return 0;
}
