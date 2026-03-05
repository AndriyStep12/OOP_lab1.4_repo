#include <iostream>
#include "Complex.h"

using namespace std;

int main() {
    Complex c1, c2, res;
    int choice;

    cout << "Enter first number:\n"; c1.Read();
    cout << "Enter second number:\n"; c2.Read();

    do {
        cout << "\n1.Print\n2.Add\n3.Subtract\n4.Multiply\n0.Exit\nChoise: ";
        cin >> choice;
        switch (choice) {
            case 1: c1.Display(); c2.Display(); break;
            case 2: res = c1.Add(c2); res.Display(); break;
            case 3: res = c1.Sub(c2); res.Display(); break;
            case 4: res = c1.Mul(c2); res.Display(); break;
        }
    } while (choice != 0);
    return 0;
}