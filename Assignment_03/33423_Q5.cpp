#include <iostream>
using namespace std;

class Verifier;

class Account
{
private:
    double balance;

    void accountBalance()
    {
        cout << "Account Balance: " << balance << "\n";
    }

    void validateAccount()
    {
        cout << "Account is valid.\n";
    }

    void checkSecurityRules()
    {
        cout << "Security rules passed.\n";
    }

public:
    Account(double b) : balance(b) {}

    friend class Verifier;
};

class Verifier
{
public:
    void verifyAccount(Account &acc)
    {
        acc.accountBalance();
        acc.validateAccount();
        acc.checkSecurityRules();
    }

    void auditAccount(Account &acc)
    {
        cout << "Auditing account...\n";
        verifyAccount(acc);
    }

    void generateReport(Account &acc)
    {
        cout << "Generating report...\n";
        verifyAccount(acc);
    }
};

int main()
{
    Account a1(5000.0);
    Verifier v;

    v.verifyAccount(a1);
    v.auditAccount(a1);
    v.generateReport(a1);

}
