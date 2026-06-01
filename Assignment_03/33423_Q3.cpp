#include <iostream>
using namespace std;

class Account
{
private:
    int account_no;
    double account_bal;
    int security_code;
    static int total_accounts;
    const string bank_name = "MyBank";

public:
    void initializeAndDisplay()
    {
        cout << "Enter account number: ";
        cin >> account_no;

        cout << "Enter balance: ";
        cin >> account_bal;

        cout << "Enter security code: ";
        cin >> security_code;

        total_accounts = total_accounts + 1;

        cout << "\nAccount Details\n";
        cout << "Bank: " << bank_name << "\n";
        cout << "Account No: " << account_no << "\n";
        cout << "Balance: " << account_bal << "\n";
        cout << "Security Code: " << security_code << "\n";
        cout << "Total Accounts Created: " << total_accounts << "\n";
    }
};

int Account::total_accounts = 0;

int main()
{
    Account a1;
    a1.initializeAndDisplay();

}
