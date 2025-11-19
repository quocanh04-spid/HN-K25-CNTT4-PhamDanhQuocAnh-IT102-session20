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

    // Ask user for the position to insert the new student
    int position;
    printf("Enter the position (0 to %d) to insert the new student: ", currentSize);
    scanf("%d", &position);
    getchar(); // Clear newline character

    if (position < 0 || position > currentSize || currentSize >= 50) {
        printf("Invalid position or array is full.\n");
        return 1;
    }

    // Create and input new student
    Student newStudent;
    newStudent.id = currentSize + 1;

    printf("Enter new student information:\n");

    printf("Name: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);

    printf("Age: ");
    scanf("%d", &newStudent.age);
    getchar(); // Clear newline character

    printf("Phone number: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);

    // Shift elements to the right to make space
    for (int i = currentSize; i > position; i--) {
        students[i] = students[i - 1];
    }

    // Insert new student
    students[position] = newStudent;
    currentSize++;

    // Display all students
    printf("\nList of students after insertion:\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
        printf("----------------------\n");
    }

    return 0;
}
