#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

class Account {
public:
    int accountNumber;
    string name;
    double balance;

    void createAccount() {
        cout << "Enter Account Number: ";
        cin >> accountNumber;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    void displayAccount() const {
        cout << "\nAccount Number: " << accountNumber;
        cout << "\nName: " << name;
        cout << "\nBalance: " << balance << endl;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Amount Deposited Successfully.\n";
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient Balance!\n";
        } else {
            balance -= amount;
            cout << "Amount Withdrawn Successfully.\n";
        }
    }
};

// Save accounts to file
void saveToFile(const vector<Account>& accounts) {
    ofstream file("bank.txt");
    for (const auto& acc : accounts) {
        file << acc.accountNumber << " "
             << acc.name << " "
             << acc.balance << endl;
    }
    file.close();
}

// Load accounts from file
void loadFromFile(vector<Account>& accounts) {
    ifstream file("bank.txt");
    Account acc;
    while (file >> acc.accountNumber >> acc.name >> acc.balance) {
        accounts.push_back(acc);
    }
    file.close();
}

int main() {
    vector<Account> accounts;
    loadFromFile(accounts);

    int choice;

    do {
        cout << "\n====== Bank Management System ======\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Balance\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1) {
            Account acc;
            acc.createAccount();
            accounts.push_back(acc);
            saveToFile(accounts);
        }

        else if (choice == 2) {
            int accNo;
            double amount;
            cout << "Enter Account Number: ";
            cin >> accNo;

            for (auto& acc : accounts) {
                if (acc.accountNumber == accNo) {
                    cout << "Enter Amount to Deposit: ";
                    cin >> amount;
                    acc.deposit(amount);
                    saveToFile(accounts);
                }
            }
        }

        else if (choice == 3) {
            int accNo;
            double amount;
            cout << "Enter Account Number: ";
            cin >> accNo;

            for (auto& acc : accounts) {
                if (acc.accountNumber == accNo) {
                    cout << "Enter Amount to Withdraw: ";
                    cin >> amount;
                    acc.withdraw(amount);
                    saveToFile(accounts);
                }
            }
        }

        else if (choice == 4) {
            int accNo;
            cout << "Enter Account Number: ";
            cin >> accNo;

            for (const auto& acc : accounts) {
                if (acc.accountNumber == accNo) {
                    acc.displayAccount();
                }
            }
        }

    } while (choice != 5);

    cout << "Thank you for using Bank System!\n";
    return 0;
}
