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

    // Add a new student at the end
    if (currentSize < 50) {
        Student newStudent;
        newStudent.id = currentSize + 1;

        printf("Enter information for new student:\n");

        printf("Name: ");
        fgets(newStudent.name, sizeof(newStudent.name), stdin);

        printf("Age: ");
        scanf("%d", &newStudent.age);
        getchar(); // Clear newline character

        printf("Phone number: ");
        fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);

        // Save to array
        students[currentSize] = newStudent;
        currentSize++;
    } else {
        printf("Student array is full. Cannot add more students.\n");
    }

    // Display all student information
    printf("\nList of students:\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
        printf("----------------------\n");
    }

    return 0;
}
