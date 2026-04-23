#include "Account.h"
#include <iostream>
using namespace std;

int main() {
    Account a1;
    a1.Read();

    Account a2("Ivanenko", "12345", 5, Money(1000, 50));

    a2.deposit(Money(200, 0));
    a2.withdraw(Money(100, 0));
    a2.addPercent();

    cout << "\nРахунок:\n";
    a2.Display();

    cout << "В доларах: " << a2.toDollar() << endl;
    cout << "В євро: " << a2.toEuro() << endl;

    // Масив
    Account arr[2];
    arr[0] = a1;
    arr[1] = a2;

    cout << "\nМасив:\n";
    for (int i = 0; i < 2; i++)
        arr[i].Display();

    return 0;
}