#include <bits/stdc++.h>
using namespace std;

struct Account {
    int id;
    string name;
    double balance;
};

class Bank {
    vector<Account> accounts;
    int nextId = 1001;

public:
    int createAccount(const string &name, double initialDeposit) {
        Account acc{nextId++, name, initialDeposit};
        accounts.push_back(acc);
        cout << "Account created with ID: " << acc.id << "\n";
        return acc.id;
    }

    void deposit(int id, double amount) {
        for (auto &acc : accounts) {
            if (acc.id == id) {
                acc.balance += amount;
                cout << "Deposited " << amount << " to account " << id << "\n";
                return;
            }
        }
        cout << "Account not found.\n";
    }

    void withdraw(int id, double amount) {
        for (auto &acc : accounts) {
            if (acc.id == id) {
                if (acc.balance >= amount) {
                    acc.balance -= amount;
                    cout << "Withdrew " << amount << " from account " << id << "\n";
                } else {
                    cout << "Insufficient funds.\n";
                }
                return;
            }
        }
        cout << "Account not found.\n";
    }

    void checkBalance(int id) {
        for (auto &acc : accounts) {
            if (acc.id == id) {
                cout << "Account ID: " << acc.id << " | Name: " << acc.name << " | Balance: " << acc.balance << "\n";
                return;
            }
        }
        cout << "Account not found.\n";
    }
};

int main() {
    Bank bank;
    int choice;

    while (true) {
        cout << "\n==== Banking System Menu ====\n";
        cout << "1. Create Account\n2. Deposit\n3. Withdraw\n4. Check Balance\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 0) break;

        if (choice == 1) {
            string name;
            double deposit;
            cout << "Enter name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Initial deposit: ";
            cin >> deposit;
            bank.createAccount(name, deposit);
        } else if (choice == 2) {
            int id; double amt;
            cout << "Account ID: "; cin >> id;
            cout << "Amount: "; cin >> amt;
            bank.deposit(id, amt);
        } else if (choice == 3) {
            int id; double amt;
            cout << "Account ID: "; cin >> id;
            cout << "Amount: "; cin >> amt;
            bank.withdraw(id, amt);
        } else if (choice == 4) {
            int id;
            cout << "Account ID: "; cin >> id;
            bank.checkBalance(id);
        } else {
            cout << "Invalid choice.\n";
        }
    }

    cout << "Goodbye!\n";
    return 0;
}
