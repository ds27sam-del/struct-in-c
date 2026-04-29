#include <stdio.h>

// Defining the struct with datatypes
struct Student {
    int roll;
    char name[50];
    int student_class; // Avoided 'class' keyword for C++ compatibility
    char section;
    float percentage;    
};

int main() {
    // Static initialization of the structure
    struct Student s1 = {101, "Saumya Kumar Panwar", 12, 'A', 88.50};

    // Printing the Data
    printf("--- STATIC STUDENT PROFILE ---\n");
    printf("Roll No    : %d\n", s1.roll);
    printf("Name       : %s\n", s1.name);
    printf("Class      : %d\n", s1.student_class);
    printf("Section    : %c\n", s1.section);
    printf("Percentage : %.2f%%\n", s1.percentage);

    return 0;
}