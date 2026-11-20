#include <stdio.h>
#include <string.h> 

typedef struct {
    char name[30];
    float grade;
} Student;

void update_grade(Student *s, float new_grade) {
    s->grade = new_grade; 
}

int main() {
    Student student1;
    strcpy(student1.name, "Ibrahim");
    student1.grade = 75.0;

    printf("Before update: %s's grade is %.2f\n", student1.name, student1.grade);

    update_grade(&student1, 95.0);

    printf("After update: %s's grade is %.2f\n", student1.name, student1.grade);

    return 0;
}