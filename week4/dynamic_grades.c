#include <stdio.h>
#include <stdlib.h>

// 1. تعريف الهيكل
typedef struct {
    char name[30];
    float grade;
} Student;

int main() {
    int n;
    Student *students;

    printf("Enter number of students: ");
    scanf("%d", &n);

    students = (Student*) malloc(n * sizeof(Student));

    if (students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter name for student %d: ", i + 1);
        scanf("%s", students[i].name);
        
        printf("Enter grade for student %d: ", i + 1);
        scanf("%f", &students[i].grade); 
    }

    printf("\n--- Student Records ---\n");
    for (int i = 0; i < n; i++) {
        printf("the name of student%d %s\n",i,students[i].name);
        printf("the grade of student %d %f\n",i,students[i].grade);

    }

    free(students);
    
    return 0;
}