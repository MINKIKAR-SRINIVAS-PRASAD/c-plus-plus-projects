#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Function to check palindrome
bool isPalindrome(string str) {
    int left = 0, right = str.length() - 1;

    while (left < right) {
        // Skip non-alphanumeric characters
        while (left < right && !isalnum(str[left])) left++;
        while (left < right && !isalnum(str[right])) right--;

        // Compare ignoring case
        if (tolower(str[left]) != tolower(str[right]))
            return false;

        left++;
        right--;
    }
    return true;
}

int main() {
    string str;
    int choice;

    do {
        cout << "\n====== PALINDROME CHECKER ======\n";
        cout << "1. Check Palindrome\n";
        cout << "2. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // clear newline

        switch (choice) {
            case 1:
                cout << "Enter a string or number: ";
                getline(cin, str);

                if (isPalindrome(str))
                    cout << "✅ '" << str << "' is a Palindrome!\n";
                else
                    cout << "❌ '" << str << "' is NOT a Palindrome.\n";
                break;

            case 2:
                cout << "\nThank you for using Palindrome Checker!\n";
                cout << "Designed by MR.Minki 🔄\n";
                cout << "Contact: 7671****35\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 2);

    return 0;
}
