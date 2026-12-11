#include <iostream>
#include <fstream>
#include <vector>
#include <memory>
#include <stdexcept>
#include <iomanip>
#include <string>

// Custom Exception Hierarchy
class BankingException : public std::runtime_error {
public:
    explicit BankingException(const std::string& msg) : std::runtime_error(msg) {}
};

class InsufficientFundsException : public BankingException {
public:
    explicit InsufficientFundsException(const std::string& msg) : BankingException(msg) {}
};

// Abstract Base Class
class Account {
protected:
    int accountId;
    std::string holderName;
    double balance;

public:
    Account(int id, std::string name, double initialBalance)
        : accountId(id), holderName(std::move(name)), balance(initialBalance) {
        if (initialBalance < 0) {
            throw BankingException("Initial balance cannot be negative.");
        }
    }

    virtual ~Account() = default;

    // Operator Overloading for Deposits
    Account& operator+=(double amount) {
        if (amount <= 0) throw BankingException("Deposit amount must be positive.");
        balance += amount;
        return *this;
    }

    virtual void withdraw(double amount) {
        if (amount <= 0) throw BankingException("Withdrawal amount must be positive.");
        if (amount > balance) throw InsufficientFundsException("Insufficient funds for withdrawal.");
        balance -= amount;
    }

    virtual void applyMonthlyCycle() = 0;
    virtual std::string accountType() const = 0;

    int getId() const { return accountId; }
    std::string getHolder() const { return holderName; }
    double getBalance() const { return balance; }

    friend std::ostream& operator<<(std::ostream& os, const Account& acc) {
        os << "[" << acc.accountType() << "] #" << acc.accountId
           << " | Holder: " << std::left << std::setw(14) << acc.holderName
           << " | Balance: INR " << std::fixed << std::setprecision(2) << acc.balance;
        return os;
    }
};

class SavingsAccount : public Account {
    double interestRate;
public:
    SavingsAccount(int id, std::string name, double bal, double rate = 0.04)
        : Account(id, std::move(name), bal), interestRate(rate) {}

    void applyMonthlyCycle() override {
        balance += balance * (interestRate / 12.0);
    }

    std::string accountType() const override { return "SAVINGS"; }
};

class CurrentAccount : public Account {
    double overdraftLimit;
public:
    CurrentAccount(int id, std::string name, double bal, double overdraft = 5000.0)
        : Account(id, std::move(name), bal), overdraftLimit(overdraft) {}

    void withdraw(double amount) override {
        if (amount <= 0) throw BankingException("Withdrawal amount must be positive.");
        if (amount > balance + overdraftLimit) {
            throw InsufficientFundsException("Exceeded current account overdraft limit.");
        }
        balance -= amount;
    }

    void applyMonthlyCycle() override {
        if (balance < 0) balance -= 150.0; // Overdraft maintenance fee
    }

    std::string accountType() const override { return "CURRENT"; }
};

class LedgerEngine {
private:
    std::vector<std::unique_ptr<Account>> accounts;

public:
    void addAccount(std::unique_ptr<Account> acc) {
        accounts.push_back(std::move(acc));
    }

    Account* findAccount(int id) {
        for (auto& acc : accounts) {
            if (acc->getId() == id) return acc.get();
        }
        throw BankingException("Account ID not found.");
    }

    void runMonthlyCycle() {
        for (auto& acc : accounts) {
            acc->applyMonthlyCycle();
        }
    }

    void exportSnapshot(const std::string& filename) const {
        std::ofstream out(filename);
        if (!out) throw BankingException("Failed to open ledger snapshot file.");
        for (const auto& acc : accounts) {
            out << acc->accountType() << "," << acc->getId() << ","
                << acc->getHolder() << "," << acc->getBalance() << "\n";
        }
    }

    void displayAll() const {
        for (const auto& acc : accounts) {
            std::cout << *acc << "\n";
        }
    }
};

int main() {
    LedgerEngine ledger;

    try {
        ledger.addAccount(std::make_unique<SavingsAccount>(1001, "Pushkar Kumar", 25000.0, 0.06));
        ledger.addAccount(std::make_unique<CurrentAccount>(1002, "Systems Lab", 10000.0, 5000.0));

        *ledger.findAccount(1001) += 5000.0;       // Operator += deposit
        ledger.findAccount(1002)->withdraw(12000.0); // Uses overdraft
        ledger.runMonthlyCycle();

        std::cout << "=== Ledger State After Monthly Cycle ===\n";
        ledger.displayAll();

        ledger.exportSnapshot("ledger_snapshot.csv");
        std::cout << "\nSnapshot exported to ledger_snapshot.csv\n";

        // Trigger custom exception check
        ledger.findAccount(1001)->withdraw(999999.0);
    } catch (const InsufficientFundsException& ex) {
        std::cerr << "\n[Guardrail Triggered] " << ex.what() << "\n";
    } catch (const BankingException& ex) {
        std::cerr << "\n[Ledger Error] " << ex.what() << "\n";
    }

    return 0;
}
