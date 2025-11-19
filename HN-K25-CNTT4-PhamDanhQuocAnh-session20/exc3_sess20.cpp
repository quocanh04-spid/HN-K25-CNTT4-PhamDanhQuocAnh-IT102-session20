#include <stdio.h>

// Define the Student data type
typedef struct {
    char name[50];
    int age;
    char phoneNumber[15];
} Student;

int main() {
    Student students[5]; // Declare an array of 5 students

    // Input information for each student
    for (int i = 0; i < 5; i++) {
        printf("Enter information for student %d:\n", i + 1);

        printf("Name: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);

        printf("Age: ");
        scanf("%d", &students[i].age);
        getchar(); // Clear the newline character from the buffer

        printf("Phone number: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);

        printf("\n");
    }

    // Display all student information
    printf("List of students:\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d:\n", i + 1);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
    }

    return 0;
}
