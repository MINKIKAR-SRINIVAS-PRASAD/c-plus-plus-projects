#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_CONTACTS 100

struct Contact {
    char name[50];
    char phone[15];
    char email[50];
};

struct Contact contacts[MAX_CONTACTS];
int total_contacts = 0;

// Function prototypes
void addContact();
void viewContacts();
void searchContact();
void deleteContact();

int main() {
    int choice;

    do {
        printf("\n======= CONTACT MANAGEMENT SYSTEM =======\n");
        printf("1. Add Contact\n");
        printf("2. View All Contacts\n");
        printf("3. Search Contact\n");
        printf("4. Delete Contact\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear newline

        switch (choice) {
            case 1: addContact(); break;
            case 2: viewContacts(); break;
            case 3: searchContact(); break;
            case 4: deleteContact(); break;
            case 5:
                printf("\nThank you for using Contact Management System!\n");
                printf("Designed by MR.Minki 📒\n");
                printf("Contact: 7671****35\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 5);

    return 0;
}

// Add new contact
void addContact() {
    if (total_contacts >= MAX_CONTACTS) {
        printf("Contact list is full!\n");
        return;
    }

    struct Contact *c = &contacts[total_contacts];
    printf("Enter Name: ");
    fgets(c->name, sizeof(c->name), stdin);
    c->name[strcspn(c->name, "\n")] = 0; // remove newline

    printf("Enter Phone: ");
    fgets(c->phone, sizeof(c->phone), stdin);
    c->phone[strcspn(c->phone, "\n")] = 0;

    printf("Enter Email: ");
    fgets(c->email, sizeof(c->email), stdin);
    c->email[strcspn(c->email, "\n")] = 0;

    total_contacts++;
    printf("Contact added successfully!\n");
}

// View all contacts
void viewContacts() {
    if (total_contacts == 0) {
        printf("No contacts available!\n");
        return;
    }

    printf("\nAll Contacts:\n");
    for (int i = 0; i < total_contacts; i++) {
        printf("%d. %s | %s | %s\n", i + 1,
               contacts[i].name,
               contacts[i].phone,
               contacts[i].email);
    }
}

// Search contact by name
void searchContact() {
    char name[50];
    printf("Enter name to search: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    for (int i = 0; i < total_contacts; i++) {
        if (strcasecmp(contacts[i].name, name) == 0) {
            printf("Contact found:\n");
            printf("Name: %s\nPhone: %s\nEmail: %s\n",
                   contacts[i].name, contacts[i].phone, contacts[i].email);
            return;
        }
    }
    printf("Contact not found!\n");
}

// Delete contact by number
void deleteContact() {
    int index;
    if (total_contacts == 0) {
        printf("No contacts to delete!\n");
        return;
    }

    printf("Enter contact number to delete: ");
    scanf("%d", &index);
    getchar(); // clear newline

    if (index < 1 || index > total_contacts) {
        printf("Invalid contact number!\n");
        return;
    }

    for (int i = index - 1; i < total_contacts - 1; i++) {
        contacts[i] = contacts[i + 1];
    }
    total_contacts--;

    printf("Contact deleted successfully!\n");
}
