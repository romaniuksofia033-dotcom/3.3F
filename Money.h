#pragma once
#include <iostream>
#include <string>
using namespace std;

class Money {
private:
    long hryvnia;
    unsigned char kopiyky;

public:
    // Конструктори
    Money();
    Money(long h, unsigned char k);
    Money(const Money& m);

    // Методи доступу
    long getHryvnia() const;
    unsigned char getKopiyky() const;

    void setHryvnia(long h);
    void setKopiyky(unsigned char k);

    // Основні методи
    void Init(long h, unsigned char k);
    void Read();
    void Display() const;
    string toString() const;

    // Оператори
    Money& operator=(const Money& m);

    // Арифметика
    Money operator+(const Money& m) const;
    Money operator-(const Money& m) const;
    Money operator*(double x) const;
    Money operator/(double x) const;

    // Порівняння
    bool operator>(const Money& m) const;
    bool operator<(const Money& m) const;
    bool operator==(const Money& m) const;

    // Інкремент / декремент
    Money& operator++();       // префікс
    Money operator++(int);     // постфікс
    Money& operator--();
    Money operator--(int);
};
