#include <stdio.h>

struct Student {
    char name[40];
    int roll;
    float marks;
};

int main() {
    struct Student students[5];
    
    for (int i = 0; i < 5; i++) {
        printf("Enter details for student %d:\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", students[i].name);
        printf("Roll: ");
        scanf("%d", &students[i].roll);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }
    
    int highIndex = 0;
    for (int i = 1; i < 5; i++) {
        if (students[i].marks > students[highIndex].marks) {
            highIndex = i;
        }
    }
    
    printf("\nStudent with highest marks:\n");
    printf("Name: %s\n", students[highIndex].name);
    printf("Roll: %d\n", students[highIndex].roll);
    printf("Marks: %.2f\n", students[highIndex].marks);
    
    return 0;
}
