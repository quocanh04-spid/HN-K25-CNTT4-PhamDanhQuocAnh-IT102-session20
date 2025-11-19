#include <stdio.h>

// Define the Student data type
typedef struct {
    char name[50];
    int age;
    char phoneNumber[15];
} Student;

int main() {
    Student student1;

    // Input student information from the user
    printf("Enter student name: ");
    fgets(student1.name, sizeof(student1.name), stdin);

    printf("Enter student age: ");
    scanf("%d", &student1.age);
    getchar(); // Clear the newline character from the buffer

    printf("Enter phone number: ");
    fgets(student1.phoneNumber, sizeof(student1.phoneNumber), stdin);

    // Display the student information
    printf("\nStudent Information:\n");
    printf("Name: %s", student1.name);
    printf("Age: %d\n", student1.age);
    printf("Phone Number: %s", student1.phoneNumber);

    return 0;
}
