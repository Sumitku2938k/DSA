#include<iostream>
using namespace std;

class BankAccount{
private:
    int accountNumber;
    double balance;
public:
    BankAccount(int accNum, double bal){
        accountNumber = accNum;
        balance = bal;
    }

    void deposit(double amount){
        balance += amount;
    }

    void withdraw(double amount){
        if (amount <= balance){
            balance -= amount;
        } else {
            cout << "Insufficient funds!" << endl;
        }
    }

    void getBalance(){
        cout << "Account Number: " << accountNumber << ", Balance: $" << balance << endl;
    }
};

int main(){
    BankAccount b1(12345, 1000.0);
    b1.getBalance();

    b1.deposit(500.0);
    b1.getBalance();

    b1.withdraw(200.0);
    b1.getBalance();

    return 0;
}   