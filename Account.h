#pragma once
#include "Money.h"

class Account {
private:
    string surname;
    string accountNumber;
    double percent;
    Money balance;

public:
    Account();
    Account(string s, string num, double p, Money b);
    Account(const Account& a);

    void Init(string s, string num, double p, Money b);
    void Read();
    void Display() const;
    string toString() const;

    void changeOwner(string s);
    void withdraw(Money m);
    void deposit(Money m);
    void addPercent();

    double toDollar() const;
    double toEuro() const;
};

// ⬇️ ОТ СЮДИ ВСТАВЛЯЄШ
class PremiumAccount : public Account { // public
};

class SecretAccount : private Account { // private
};