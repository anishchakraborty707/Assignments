#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

// Function prototype
void displayHighScorers(struct Student s[], int n);

int main() {
    struct Student students[10];
    int i;

    // Reading information of 10 students
    printf("Enter details for 10 students:\n");
    for (i = 0; i < 10; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &students[i].rollNo);
        
        printf("Enter Name: ");
        scanf(" %[^\n]", students[i].name); // Reads full name including spaces
        
        printf("Enter Total Marks: ");
        scanf("%f", &students[i].marks);
    }

    // Passing the array of structures to the function
    displayHighScorers(students, 10);

    return 0;
}

// Function definition to filter and display students
void displayHighScorers(struct Student s[], int n) {
    int i, found = 0;

    printf("\n--- Students with Marks Greater Than 500 ---\n");
    for (i = 0; i < n; i++) {
        if (s[i].marks > 500) {
            printf("Roll No: %d | Name: %s | Marks: %.2f\n", s[i].rollNo, s[i].name, s[i].marks);
            found = 1;
        }
    }

    if (!found) {
        printf("No student scored greater than 500.\n");
    }
}

    
