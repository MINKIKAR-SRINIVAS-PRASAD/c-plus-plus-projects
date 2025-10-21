#include <iostream>
#include <iomanip>
using namespace std;

// Conversion rates (you can update them)
#define USD_TO_INR 88.1
#define EUR_TO_INR 103.2
#define GBP_TO_INR 119.2

void convertCurrency(int choice, double amount) {
    double result;

    switch (choice) {
        case 1: // INR to USD
            result = amount / USD_TO_INR;
            cout << fixed << setprecision(2);
            cout << "₹" << amount << " INR = $" << result << " USD\n";
            break;

        case 2: // INR to EUR
            result = amount / EUR_TO_INR;
            cout << "₹" << amount << " INR = €" << result << " EUR\n";
            break;

        case 3: // INR to GBP
            result = amount / GBP_TO_INR;
            cout << "₹" << amount << " INR = £" << result << " GBP\n";
            break;

        case 4: // USD to INR
            result = amount * USD_TO_INR;
            cout << "$" << amount << " USD = ₹" << result << " INR\n";
            break;

        case 5: // EUR to INR
            result = amount * EUR_TO_INR;
            cout << "€" << amount << " EUR = ₹" << result << " INR\n";
            break;

        case 6: // GBP to INR
            result = amount * GBP_TO_INR;
            cout << "£" << amount << " GBP = ₹" << result << " INR\n";
            break;

        default:
            cout << "Invalid choice!\n";
    }
}

int main() {
    int choice;
    double amount;

    do {
        cout << "\n======= CURRENCY CONVERTER =======\n";
        cout << "1. INR to USD\n";
        cout << "2. INR to EUR\n";
        cout << "3. INR to GBP\n";
        cout << "4. USD to INR\n";
        cout << "5. EUR to INR\n";
        cout << "6. GBP to INR\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 6) {
            cout << "Enter amount: ";
            cin >> amount;
            convertCurrency(choice, amount);
        } else if (choice == 7) {
            cout << "\nThank you for using Currency Converter!\n";
            cout << "Designed by MR.Minki 💱\n";
            cout << "Contact: 7671****35\n";
        } else {
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 7);

    return 0;
}
