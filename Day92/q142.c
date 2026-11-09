/*
Q142 (Enum): Store details of 5 students in an array of structures and print all.

Sample Test Cases:
Input 1:
Details of 5 students (Name, Roll, Marks)
Output 1:
Tabular list of all 5 students with their details

*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    struct Student students[5] = {
        {"Asha", 101, 85},
        {"Ravi", 102, 92},
        {"Sita", 103, 78},
        {"Aman", 104, 88},
        {"Neha", 105, 95}
    };
    printf("%-10s %-10s %-10s\n", "Name", "Roll No", "Marks");
    printf("------------------------------\n");
    for (int i = 0; i < 5; i++) {
        printf("%-10s %-10d %-10d\n", students[i].name, students[i].roll_no, students[i].marks);
    }
    return 0;
}
