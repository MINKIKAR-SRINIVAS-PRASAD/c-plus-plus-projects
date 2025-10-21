#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int balance = 5000;   // Initial balance
int pin = 1714;       // Default PIN

// Function prototypes
void checkBalance();
void depositMoney();
void withdrawMoney();
void changePIN();

int main() {
    int choice, enteredPIN;

    printf("===== WELCOME TO ATM =====\n");

    // PIN verification
    printf("Enter your 4-digit PIN: ");
    scanf("%d", &enteredPIN);

    if (enteredPIN != pin) {
        printf("❌ Incorrect PIN! Access denied.\n");
        return 0;
    }

    do {
        printf("\n===== ATM MENU =====\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Change PIN\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: checkBalance(); break;
            case 2: depositMoney(); break;
            case 3: withdrawMoney(); break;
            case 4: changePIN(); break;
            case 5:
                printf("\nThank you for using ATM Management System!\n");
                printf("Designed by MR.Minki 🏦\n");
                printf("Contact: 7671****35\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 5);

    return 0;
}

// Check balance
void checkBalance() {
    printf("💰 Your current balance is: %d\n", balance);
}

// Deposit money
void depositMoney() {
    int amount;
    printf("Enter amount to deposit: ");
    scanf("%d", &amount);

    if (amount > 0) {
        balance += amount;
        printf("✅ Deposit successful! New Balance: %d\n", balance);
    } else {
        printf("❌ Invalid amount!\n");
    }
}

// Withdraw money
void withdrawMoney() {
    int amount;
    printf("Enter amount to withdraw: ");
    scanf("%d", &amount);

    if (amount > 0 && amount <= balance) {
        balance -= amount;
        printf("✅ Withdrawal successful! New Balance: %d\n", balance);
    } else {
        printf("❌ Insufficient balance or invalid amount!\n");
    }
}

// Change PIN
void changePIN() {
    int oldPIN, newPIN;
    printf("Enter old PIN: ");
    scanf("%d", &oldPIN);

    if (oldPIN == pin) {
        printf("Enter new 4-digit PIN: ");
        scanf("%d", &newPIN);
        pin = newPIN;
        printf("✅ PIN changed successfully!\n");
    } else {
        printf("❌ Incorrect old PIN!\n");
    }
}
