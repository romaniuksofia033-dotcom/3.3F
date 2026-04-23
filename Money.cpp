#include "Money.h"

// Конструктори
Money::Money() { hryvnia = 0; kopiyky = 0; }

Money::Money(long h, unsigned char k) {
    Init(h, k);
}

Money::Money(const Money& m) {
    hryvnia = m.hryvnia;
    kopiyky = m.kopiyky;
}

// Методи доступу
long Money::getHryvnia() const { return hryvnia; }
unsigned char Money::getKopiyky() const { return kopiyky; }

void Money::setHryvnia(long h) {
    if (h >= 0) hryvnia = h;
}

void Money::setKopiyky(unsigned char k) {
    if (k < 100) kopiyky = k;
}

// Ініціалізація
void Money::Init(long h, unsigned char k) {
    setHryvnia(h);
    setKopiyky(k);
}

// Ввід/вивід
void Money::Read() {
    long h;
    int k;
    cout << "Гривні: "; cin >> h;
    cout << "Копійки: "; cin >> k;
    Init(h, k);
}

void Money::Display() const {
    cout << hryvnia << "," << (int)kopiyky << " грн";
}

string Money::toString() const {
    return to_string(hryvnia) + "," + to_string((int)kopiyky) + " грн";
}

// Оператори
Money& Money::operator=(const Money& m) {
    if (this != &m) {
        hryvnia = m.hryvnia;
        kopiyky = m.kopiyky;
    }
    return *this;
}

// Арифметика
Money Money::operator+(const Money& m) const {
    Money temp;
    temp.hryvnia = hryvnia + m.hryvnia;
    temp.kopiyky = kopiyky + m.kopiyky;
    if (temp.kopiyky >= 100) {
        temp.hryvnia++;
        temp.kopiyky -= 100;
    }
    return temp;
}

Money Money::operator-(const Money& m) const {
    Money temp = *this;
    temp.hryvnia -= m.hryvnia;
    return temp;
}

Money Money::operator*(double x) const {
    double total = hryvnia + kopiyky / 100.0;
    total *= x;
    return Money((long)total, (unsigned char)((total - (long)total) * 100));
}

Money Money::operator/(double x) const {
    double total = hryvnia + kopiyky / 100.0;
    total /= x;
    return Money((long)total, (unsigned char)((total - (long)total) * 100));
}

// Порівняння
bool Money::operator>(const Money& m) const {
    return (hryvnia > m.hryvnia) || (hryvnia == m.hryvnia && kopiyky > m.kopiyky);
}

bool Money::operator<(const Money& m) const {
    return !(*this > m) && !(*this == m);
}

bool Money::operator==(const Money& m) const {
    return hryvnia == m.hryvnia && kopiyky == m.kopiyky;
}

// Інкремент
Money& Money::operator++() {
    hryvnia++;
    return *this;
}

Money Money::operator++(int) {
    Money temp = *this;
    hryvnia++;
    return temp;
}

Money& Money::operator--() {
    hryvnia--;
    return *this;
}

Money Money::operator--(int) {
    Money temp = *this;
    hryvnia--;
    return temp;
}