#include <stdio.h>
#include "student.h"

int main() {
    Student myStudent;
    Student loadedStudent;
    
    printf("--- Enter Student Data ---\n");
    printf("Enter Name: ");
    scanf("%s", myStudent.name);
    printf("Enter Grade: ");
    scanf("%f", &myStudent.grade);
    save_student(&myStudent, "student_data.txt");
    printf("\n--- Reading from File ---\n");
    read_student(&loadedStudent, "student_data.txt");
    printf("\n--- Loaded Data ---\n");
    printf("Name: %s\n", loadedStudent.name);
    printf("Grade: %.2f\n", loadedStudent.grade);

    return 0;
}