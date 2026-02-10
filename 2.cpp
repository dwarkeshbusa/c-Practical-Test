#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string ownerName;
    double balance;

public:
    // Constructor
    BankAccount(int accNo, string name, double initialBalance)
    {
        accountNumber = accNo;
        ownerName = name;
        balance = initialBalance;
    }

    // Deposit money
    void credit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Amount credited successfully.\n";
        }
        else
        {
            cout << "Invalid deposit amount!\n";
        }
    }

    // Withdraw money
    void debit(double amount)
    {
        if (amount <= balance && amount > 0)
        {
            balance -= amount;
            cout << "Amount debited successfully.\n";
        }
        else
        {
            cout << "Insufficient balance or invalid amount!\n";
        }
    }

    // Display balance
    void displayBalance()
    {
        cout << "\nAccount Number : " << accountNumber << endl;
        cout << "Owner Name     : " << ownerName << endl;
        cout << "Current Balance: " << balance << endl;
    }
};

int main()
{
    // Creating object
    BankAccount acc1(1001, "Dwarkesh", 5000);

    acc1.displayBalance();

    // Credit money
    acc1.credit(2000);
    acc1.displayBalance();

    // Debit money
    acc1.debit(1500);
    acc1.displayBalance();

    return 0;

}