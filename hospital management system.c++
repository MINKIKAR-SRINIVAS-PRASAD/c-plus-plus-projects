#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PATIENTS 100

struct Patient {
    char name[50];
    int age;
    char gender[10];
    char disease[50];
};

struct Patient patients[MAX_PATIENTS];
int total_patients = 0;

// Function prototypes
void addPatient();
void viewPatients();
void searchPatient();
void deletePatient();

int main() {
    int choice;

    do {
        printf("\n======= HOSPITAL MANAGEMENT SYSTEM =======\n");
        printf("1. Add Patient\n");
        printf("2. View All Patients\n");
        printf("3. Search Patient\n");
        printf("4. Delete Patient\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear newline

        switch (choice) {
            case 1: addPatient(); break;
            case 2: viewPatients(); break;
            case 3: searchPatient(); break;
            case 4: deletePatient(); break;
            case 5:
                printf("\nThank you for using Hospital Management System!\n");
                printf("Designed by MR.Minki 🏥\n");
                printf("Contact: 7671****35\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 5);

    return 0;
}

// Add patient
void addPatient() {
    if (total_patients >= MAX_PATIENTS) {
        printf("Patient list is full!\n");
        return;
    }

    struct Patient *p = &patients[total_patients];
    printf("Enter Name: ");
    fgets(p->name, sizeof(p->name), stdin);
    p->name[strcspn(p->name, "\n")] = 0;

    printf("Enter Age: ");
    scanf("%d", &p->age);
    getchar();

    printf("Enter Gender: ");
    fgets(p->gender, sizeof(p->gender), stdin);
    p->gender[strcspn(p->gender, "\n")] = 0;

    printf("Enter Disease: ");
    fgets(p->disease, sizeof(p->disease), stdin);
    p->disease[strcspn(p->disease, "\n")] = 0;

    total_patients++;
    printf("✅ Patient added successfully!\n");
}

// View all patients
void viewPatients() {
    if (total_patients == 0) {
        printf("No patients available!\n");
        return;
    }

    printf("\nAll Patients:\n");
    for (int i = 0; i < total_patients; i++) {
        printf("%d. %s | Age: %d | Gender: %s | Disease: %s\n",
               i + 1, patients[i].name, patients[i].age,
               patients[i].gender, patients[i].disease);
    }
}

// Search patient
void searchPatient() {
    char name[50];
    printf("Enter patient name to search: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    for (int i = 0; i < total_patients; i++) {
        if (strcasecmp(patients[i].name, name) == 0) {
            printf("Patient found:\n");
            printf("Name: %s\nAge: %d\nGender: %s\nDisease: %s\n",
                   patients[i].name, patients[i].age,
                   patients[i].gender, patients[i].disease);
            return;
        }
    }
    printf("❌ Patient not found!\n");
}

// Delete patient
void deletePatient() {
    int index;
    if (total_patients == 0) {
        printf("No patients to delete!\n");
        return;
    }

    printf("Enter patient number to delete: ");
    scanf("%d", &index);
    getchar();

    if (index < 1 || index > total_patients) {
        printf("Invalid patient number!\n");
        return;
    }

    for (int i = index - 1; i < total_patients - 1; i++) {
        patients[i] = patients[i + 1];
    }
    total_patients--;

    printf("✅ Patient deleted successfully!\n");
}
