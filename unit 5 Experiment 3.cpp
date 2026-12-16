#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {
    double balance;
public:
    explicit BankAccount(double amount) : balance(amount) {
        if (amount < 0) throw invalid_argument("Initial balance cannot be negative.");
    }
    void deposit(double amount) {
        if (amount <= 0) throw invalid_argument("Deposit amount must be positive.");
        balance += amount;
    }
    void withdraw(double amount) {
        if (amount <= 0) throw invalid_argument("Withdrawal amount must be positive.");
        if (amount > balance) throw runtime_error("Insufficient funds.");
        balance -= amount;
    }
    double getBalance() const { return balance; }
};

double divide(double a, double b) {
    if (b == 0) throw domain_error("Division by zero is not allowed.");
    return a / b;
}

int main() {
    cout << "--- Division Exception ---\n";
    try {
        cout << "20 / 4 = " << divide(20, 4) << '\n';
        cout << "20 / 0 = " << divide(20, 0) << '\n';
    } catch (const domain_error& e) {
        cout << "Error: " << e.what() << '\n';
    }

    cout << "\n--- Bank Account Exceptions ---\n";
    try {
        BankAccount account(5000);
        account.deposit(1000);
        cout << "Balance after deposit: " << account.getBalance() << '\n';
        account.withdraw(2000);
        cout << "Balance after withdrawal: " << account.getBalance() << '\n';
        account.withdraw(10000);
    } catch (const invalid_argument& e) {
        cout << "Invalid amount: " << e.what() << '\n';
    } catch (const runtime_error& e) {
        cout << "Transaction error: " << e.what() << '\n';
    } catch (const exception& e) {
        cout << "General error: " << e.what() << '\n';
    }
    return 0;
}
