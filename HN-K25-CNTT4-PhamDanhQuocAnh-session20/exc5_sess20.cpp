#include <stdio.h>
#include <string.h>

// Define the Student structure
typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
} Student;

int main() {
    Student students[50]; // Declare an array of 50 students

    // Initialize 5 students with sample data
    for (int i = 0; i < 5; i++) {
        students[i].id = i + 1;
        sprintf(students[i].name, "Student %d", i + 1);
        students[i].age = 18 + i;
        sprintf(students[i].phoneNumber, "09000000%d", i + 1);
    }

    // Ask user to enter an ID to edit
    int searchId;
    printf("Enter the ID of the student to edit: ");
    scanf("%d", &searchId);
    getchar(); // Clear newline character from buffer

    int found = 0;
    for (int i = 0; i < 5; i++) {
        if (students[i].id == searchId) {
            found = 1;
            printf("Enter new name: ");
            fgets(students[i].name, sizeof(students[i].name), stdin);

            printf("Enter new age: ");
            scanf("%d", &students[i].age);
            getchar(); // Clear newline character

            break;
        }
    }

    if (!found) {
        printf("Student with ID %d not found.\n", searchId);
    }

    // Display all student information
    printf("\nList of students:\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
        printf("----------------------\n");
    }

    return 0;
}
