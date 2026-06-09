#include <iostream>
using namespace std;
string name;
double balance;
int pin;
bool verifyAccount()
{

    int pass;
    cout << "Enter your password" << "\n";
    cin >> pass;
    if (pass == pin)
    {
        return true;
    }
    else
    {
        return false;
    }
}
void deposit()
{
    double amount;
    if (!verifyAccount())
    {
        cout << "Invalid pin" << "\n";
    }
    else
    {
        cout << "Enter amount to add to your account" << "\n";
        cin >> amount;
        if (amount > 0)
        {
            balance += amount;
            cout << "your account has been deposited with " << amount << " EGP successifully" << endl;
        }
        else
        {
            cout << "Invalid input" << endl;
        }
    }
}
void withdraw()
{
    double wamount;
    if (!verifyAccount())
    {
        cout << "Invalid pin" << "\n";
    }
    else
    {
        cout << "Enter amount you want to withdraw" << "\n";
        cin >> wamount;
        if (wamount > 0)
        {
            if (wamount > balance)
            {
                cout << "Not enough to be withdrawn" << "\n";
            }
            else
            {
                balance -= wamount;
                cout << "an amount of " << wamount << " EGP has been withdrawn sussessfully" << endl;
            }
        }
        else
        {
            cout << "Invalid amount to withdraw" << endl;
        }
    }
}
void displayInfo()
{
    if (!verifyAccount())
    {
        cout << "Invalid pin" << endl;
    }
    else
    {
        cout << "Account info" << endl;
        cout << "------------" << endl;
        cout << "user name is " << name << endl;
        cout << "your current balance is " << balance << endl;
    }
}
void createAccount()
{
    cout << "Enter your name to create account :" << "\n";
    getline(cin, name);
    cout << "Enter a strong password :" << "\n";
    cin >> pin;
}
int main()
{
    cout << "Welcome to our bank system" << "\n";
    cout << "----------------------------" << "\n";
    createAccount();
    int choice;
    do
    {
        cout << "Menu" << endl;
        cout << "----" << endl;
        cout << "1.deposit" << endl;
        cout << "2.withdraw" << endl;
        cout << "3.display info" << endl;
        cout << "4.Exit" << endl;
        cout << "Enter what you want to do" << endl;
        cin >> choice;
        switch (choice)
        {
        case 1:
            deposit();
            break;
        case 2:
            withdraw();
            break;
        case 3:
            displayInfo();
            break;
        case 4:
            cout << "Thanks for using our bank" << endl;
        }

    } while (choice != 4);
}