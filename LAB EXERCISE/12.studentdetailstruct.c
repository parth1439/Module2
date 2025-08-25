#include <stdio.h>

// Structure definition
struct Student {
    char name[50];
    int roll;
    float marks;
};
int main() {
    struct Student s[3];   
    int i;
    // Input details of 3 students
    for(i = 0; i < 3; i++) {
        printf("\nEnter details of student %d:\n", i+1);
        printf("Enter name: ");
        scanf("%s", s[i].name);  
        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);
        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }
    // Display details of 3 students
    printf("\n--- Student Details ---\n");
    for(i = 0; i < 3; i++) {
        printf("\nStudent %d:\n", i+1);
        printf("Name: %s\n", s[i].name);
        printf("Roll Number: %d\n", s[i].roll);
        printf("Marks: %.2f\n", s[i].marks);
    }
}

