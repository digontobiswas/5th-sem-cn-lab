#include <stdio.h>

// Define inner structure for date of birth
struct dob {
    int day;
    int month;
    int year;
};

// Define main structure for student info
struct student_info {
    int roll_no;
    char name[50];
    float CGPA;
    struct dob age;
};

// Function to print student info using call by value
void print_by_value(struct student_info s) {
    printf("\n[Call by Value Output]\n");
    printf("Roll Number : %d\n", s.roll_no);
    printf("Name        : %s\n", s.name);
    printf("CGPA        : %.2f\n", s.CGPA);
    printf("Date of Birth: %02d-%02d-%04d\n", s.age.day, s.age.month, s.age.year);
}

// Function to print student info using call by address (pointer)
void print_by_address(struct student_info *s) {
    printf("\n[Call by Address Output]\n");
    printf("Roll Number : %d\n", s->roll_no);
    printf("Name        : %s\n", s->name);
    printf("CGPA        : %.2f\n", s->CGPA);
    printf("Date of Birth: %02d-%02d-%04d\n", s->age.day, s->age.month, s->age.year);
}

int main() {
    struct student_info student;

    // Take user input
    scanf("%d", &student.roll_no);
    scanf(" %[^\n]", student.name); // allows space in name
    scanf("%f", &student.CGPA);
    scanf("%d %d %d", &student.age.day, &student.age.month, &student.age.year);

    // Call both print functions
    print_by_value(student);
    print_by_address(&student);

    return 0;
}
