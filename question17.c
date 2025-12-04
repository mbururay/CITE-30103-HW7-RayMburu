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
    
    printf("\nStudent Records:\n");
    printf("------------------------------------------------\n");
    printf("Roll   Name                                  Marks\n");
    printf("------------------------------------------------\n");
    
    for (int i = 0; i < 5; i++) {
        printf("%-6d %-36s %.2f\n", 
               students[i].roll, 
               students[i].name, 
               students[i].marks);
    }
    
    return 0;
}
