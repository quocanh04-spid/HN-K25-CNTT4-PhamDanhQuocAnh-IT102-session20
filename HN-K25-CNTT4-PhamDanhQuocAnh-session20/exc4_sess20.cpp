#include <stdio.h>

// Define the Student data type
typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
} Student;

int main() {
    Student students[50]; // Declare an array of 50 students

    // Input information for 5 students
    for (int i = 0; i < 5; i++) {
        students[i].id = i + 1; // Automatically assign ID starting from 1

        printf("Enter information for student %d:\n", students[i].id);

        printf("Name: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);

        printf("Age: ");
        scanf("%d", &students[i].age);
        getchar(); // Clear newline character from input buffer

        printf("Phone number: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);

        printf("\n");
    }

    // Display student information
    printf("List of students:\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d:\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
    }

    return 0;
}
