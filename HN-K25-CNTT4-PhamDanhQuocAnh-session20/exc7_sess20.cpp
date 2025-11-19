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
    int currentSize = 5;  // Initial number of students

    // Initialize 5 students with sample data
    for (int i = 0; i < currentSize; i++) {
        students[i].id = i + 1;
        sprintf(students[i].name, "Student %d", i + 1);
        students[i].age = 18 + i;
        sprintf(students[i].phoneNumber, "09000000%d", i + 1);
    }

    // Ask user to enter the ID of the student to delete
    int deleteId;
    printf("Enter the ID of the student to delete: ");
    scanf("%d", &deleteId);

    int found = 0;
    for (int i = 0; i < currentSize; i++) {
        if (students[i].id == deleteId) {
            found = 1;
            // Shift remaining students to fill the gap
            for (int j = i; j < currentSize - 1; j++) {
                students[j] = students[j + 1];
            }
            currentSize--; // Reduce the size of the array
            break;
        }
    }

    if (!found) {
        printf("Student with ID %d not found.\n", deleteId);
    }

    // Display all student information
    printf("\nList of students after deletion:\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
        printf("----------------------\n");
    }

    return 0;
}
