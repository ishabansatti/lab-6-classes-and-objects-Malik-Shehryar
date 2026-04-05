#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:

    string accountNumber;
    double balance;
    int pin;

public:

    void setData(string acc, double bal, int p);
    void deposit(double amount);
    void withdraw(double amount, int enteredPin);
    double getBalance();
};

int main()
{
    BankAccount myAcc;

    myAcc.setData("654123", 1050.0, 2233);

    myAcc.deposit(1134);
    myAcc.withdraw(200, 2233);

    cout << "Current Balance: " << myAcc.getBalance() << endl;

    return 0;
}

void BankAccount :: setData(string acc, double bal, int p)
{
    accountNumber = acc;
    balance = bal;
    pin = p;
}

void BankAccount :: deposit(double amount)
{
    if (amount > 0)
    {
        balance = balance + amount;
    }
}

void BankAccount :: withdraw(double amount, int enteredPin)
{
    if (enteredPin == pin)
    {
        if (amount <= balance)
        {
            balance = balance - amount;
            cout << "Withdrawal successful." << endl;
        }
        else
        {
            cout << "Insufficient balance." << endl;
        }
    }
    else
    {
        cout << "Invalid PIN." << endl;
    }
}

double BankAccount :: getBalance()
{
    return balance;
}