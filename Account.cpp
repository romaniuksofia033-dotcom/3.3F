#include "Account.h"

// Конструктори
Account::Account() {}

Account::Account(string s, string num, double p, Money b) {
    Init(s, num, p, b);
}

Account::Account(const Account& a) {
    surname = a.surname;
    accountNumber = a.accountNumber;
    percent = a.percent;
    balance = a.balance;
}

void Account::Init(string s, string num, double p, Money b) {
    surname = s;
    accountNumber = num;
    percent = p;
    balance = b;
}

void Account::Read() {
    cout << "Прізвище: "; cin >> surname;
    cout << "Номер: "; cin >> accountNumber;
    cout << "Відсоток: "; cin >> percent;
    balance.Read();
}

void Account::Display() const {
    cout << surname << " | " << accountNumber << " | ";
    balance.Display();
    cout << endl;
}

string Account::toString() const {
    return surname + " " + balance.toString();
}

// Операції
void Account::changeOwner(string s) {
    surname = s;
}

void Account::withdraw(Money m) {
    balance = balance - m;
}

void Account::deposit(Money m) {
    balance = balance + m;
}

void Account::addPercent() {
    balance = balance * (1 + percent / 100);
}

double Account::toDollar() const {
    return balance.getHryvnia() / 40.0;
}

double Account::toEuro() const {
    return balance.getHryvnia() / 42.0;
}