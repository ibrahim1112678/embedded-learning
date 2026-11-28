#ifndef STUDENT_H
#define STUDENT_H

typedef struct {
    char name[50];
    float grade;
} Student; 
void save_student(const Student *s, const char *filename);
void read_student(Student *s, const char *filename);

#endif