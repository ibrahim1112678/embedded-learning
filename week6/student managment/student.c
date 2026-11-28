#include <stdio.h>
#include "student.h"
void save_student(const Student *s, const char *filename) {
    FILE *file = fopen(filename, "w");
    if (file == NULL) {
        printf("Error: Could not open file for writing!\n");
        return;
    }
    
    fprintf(file, "%s\n", s->name);
    fprintf(file, "%.2f\n", s->grade);
    
    fclose(file);
    printf("Data saved successfully to %s\n", filename);
}
void read_student(Student *s, const char *filename) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Error: Could not open file for reading!\n");
        return;
    }
        fscanf(file, "%s", s->name);
    fscanf(file, "%f", &s->grade);
    
    fclose(file);
    printf("Data loaded successfully from %s\n", filename);
}
