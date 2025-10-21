#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

struct Word {
    string word;
    string meaning;
};

vector<Word> dictionary;

// Helper: convert string to lowercase
string toLower(const string &s) {
    string r = s;
    transform(r.begin(), r.end(), r.begin(),
              [](unsigned char c){ return static_cast<char>(tolower(c)); });
    return r;
}

// Function prototypes
void addWord();
void viewWords();
void searchWord();
void deleteWord();

int main() {
    int choice;

    do {
        cout << "\n======= DICTIONARY APP =======\n";
        cout << "1. Add Word\n";
        cout << "2. View All Words\n";
        cout << "3. Search Word\n";
        cout << "4. Delete Word\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // clear input buffer

        switch (choice) {
            case 1: addWord(); break;
            case 2: viewWords(); break;
            case 3: searchWord(); break;
            case 4: deleteWord(); break;
            case 5:
                cout << "\nThank you for using Dictionary App!\n";
                cout << "Designed by MR.Minki 📘\n";
                cout << "Contact: 7671****35\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 5);

    return 0;
}

// Add new word
void addWord() {
    Word w;
    cout << "Enter Word: ";
    getline(cin, w.word);
    cout << "Enter Meaning: ";
    getline(cin, w.meaning);

    dictionary.push_back(w);
    cout << "✅ Word added successfully!\n";
}

// View all words
void viewWords() {
    if (dictionary.empty()) {
        cout << "No words available in dictionary!\n";
        return;
    }

    cout << "\nAll Words in Dictionary:\n";
    for (size_t i = 0; i < dictionary.size(); i++) {
        cout << i + 1 << ". " << dictionary[i].word
             << " - " << dictionary[i].meaning << endl;
    }
}

// Search for a word
void searchWord() {
    string key;
    cout << "Enter word to search: ";
    getline(cin, key);
    string keyLower = toLower(key);

    for (auto &w : dictionary) {
        if (toLower(w.word) == keyLower) {
            cout << "✅ Found: " << w.word << " - " << w.meaning << endl;
            return;
        }
    }
    cout << "❌ Word not found!\n";
}

// Delete a word
void deleteWord() {
    int index;
    if (dictionary.empty()) {
        cout << "No words to delete!\n";
        return;
    }

    cout << "Enter word number to delete: ";
    cin >> index;
    cin.ignore();

    if (index < 1 || index > (int)dictionary.size()) {
        cout << "Invalid index!\n";
        return;
    }

    dictionary.erase(dictionary.begin() + index - 1);
    cout << "✅ Word deleted successfully!\n";
}
