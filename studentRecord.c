#include <stdio.h>

struct student {
    char name[50];
    int roll;
    int marks[3];
};

int main() {
    struct student s[2];
    int i, j;

    for (i = 0; i < 2; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        
        printf("Name: ");
        scanf(" %[^\n]", s[i].name); 
        
        printf("Enter the roll number: ");
        scanf("%d", &s[i].roll);
        
        printf("Enter marks in 3 subjects: ");
        for (j = 0; j < 3; j++) {
            scanf("%d", &s[i].marks[j]);
        }
    }

    printf("\n--- Student Records ---\n");
    for (i = 0; i < 2; i++) {
        printf("\nStudent: %d\n", i + 1);
        printf("Name: %s\n", s[i].name);
        printf("Roll: %d\n", s[i].roll);
        printf("Marks: %d, %d, %d\n", s[i].marks[0], s[i].marks[1], s[i].marks[2]);
    }

    return 0;
}
