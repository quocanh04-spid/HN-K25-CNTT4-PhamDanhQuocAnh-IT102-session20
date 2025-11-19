#include <stdio.h>
#include <string.h>

// Define the Student data type
typedef struct {
    char name[50];
    int age;
    char phoneNumber[15];
} Student;

int main() {
    // Declare a variable of type Student
    Student student1;

    // Assign values to the fields
    strcpy(student1.name, "Nguyen Van A");
    student1.age = 20;
    strcpy(student1.phoneNumber, "0123456789");

    // Print student information to the screen
    printf("Student Information:\n");
    printf("Name: %s\n", student1.name);
    printf("Age: %d\n", student1.age);
    printf("Phone Number: %s\n", student1.phoneNumber);

    return 0;
}
