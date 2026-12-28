#include<iostream>
using namespace std;

// class Complex{
//     int real;
//     int img;

// public:
//     Complex(int r, int i){  
//         real = r;
//         img = i;
//     }
//     void showNum(){
//         cout << real << " + " << img << "i" << endl;
//     }
//     //Operator overloading for - operator
//     Complex operator - (Complex &c2){
//         int resReal = this->real - c2.real;
//         int resImg = this->img - c2.img;
//         Complex c3(resReal, resImg);
//         return c3;
//     }
// };

// class BankAccount{
// private:
//     int accountNumber;
//     double balance;
// public:
//     BankAccount(int accNum, double bal){
//         accountNumber = accNum;
//         balance = bal;
//     }

//     void deposit(double amount){
//         balance += amount;
//     }

//     void withdraw(double amount){
//         if (amount <= balance){
//             balance -= amount;
//         } else {
//             cout << "Insufficient funds!" << endl;
//         }
//     }

//     void getBalance(){
//         cout << "Account Number: " << accountNumber << ", Balance: $" << balance << endl;
//     }
// };


class Person{
protected:
    string name;
    int age;
};

class Student: public Person{
    int studentID;

public:
    Student(string n, int a, string id){
        name = n;
        age = a;
        studentID = stoi(id.substr(1));
    }
    void displayStudentInfo(){
        cout << "Student Name: " << name << ", Student Age: " << age << ", Student ID: " << studentID << endl;
    }   
};

int main(){
    
    // Complex c1(5, 3);
    // Complex c2(1, 2);
    // c1.showNum();
    // c2.showNum();

    // Complex c3 = c1 - c2;
    // c3.showNum();

    // BankAccount b1(12345, 1000.0);
    // b1.getBalance();

    // b1.deposit(500.0);
    // b1.getBalance();

    // b1.withdraw(200.0);
    // b1.getBalance();

    Student student("Alice", 20, "S12345");
    student.displayStudentInfo();
    return 0;
}   