#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Student {
    char name[40];
    int roll;
    float marks;
    struct Date dob;
};

int main() {
    struct Student s;
    
    printf("Enter name: ");
    scanf(" %[^\n]", s.name);
    
    printf("Enter roll: ");
    scanf("%d", &s.roll);
    
    printf("Enter marks: ");
    scanf("%f", &s.marks);
    
    printf("Enter date of birth (dd mm yyyy): ");
    scanf("%d %d %d", &s.dob.day, &s.dob.month, &s.dob.year);
    
    printf("\nStudent Details:\n");
    printf("Name: %s\n", s.name);
    printf("Roll: %d\n", s.roll);
    printf("Marks: %.2f\n", s.marks);
    printf("Date of Birth: %02d/%02d/%d\n", s.dob.day, s.dob.month, s.dob.year);
    
    return 0;
}
