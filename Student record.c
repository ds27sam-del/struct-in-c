#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 10

struct Student {
    int roll;
    char name[50];
    float marks;
};

// Extracted search logic into a modular function
void searchStudent(struct Student arr[], int count, int targetRoll) {
    for(int i = 0; i < count; i++) {
        if(arr[i].roll == targetRoll) {
            printf("\n--- Record Found ---\n");
            printf("Name  : %s\n", arr[i].name);
            printf("Marks : %.2f\n", arr[i].marks);
            return; // Exit function early once found
        }
    }
    printf("\nStudent with Roll No %d not found!\n", targetRoll);
}

int main() {
    struct Student s[MAX_STUDENTS];
    int n, searchRoll;

    printf("Enter number of students (Max %d): ", MAX_STUDENTS);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_STUDENTS) {
        printf("Invalid input. Defaulting to 2 students.\n");
        n = 2;
    }

    for(int i = 0; i < n; i++) {
        printf("\n--- Entering details for Student %d ---\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &s[i].roll);
        
        // Clear input buffer to safely read string with spaces
        while(getchar() != '\n'); 
        
        printf("Enter Full Name: ");
        scanf("%49[^\n]", s[i].name); // Reads until newline
        
        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\nEnter roll number to search: ");
    scanf("%d", &searchRoll);

    // Execute the search
    searchStudent(s, n, searchRoll);

    return 0;
}