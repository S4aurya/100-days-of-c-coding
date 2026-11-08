/*
Q141 (Enum): Define a structure Student with name, roll_no, and marks, then read and print one student's data.

Sample Test Cases:
Input 1:
Name: Asha
Roll: 101
Marks: 90
Output 1:
Name: Asha | Roll: 101 | Marks: 90

*/

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    struct Student s;
    char line[200];
    if (fgets(line, sizeof(line), stdin)) {
        if (strstr(line, "Name:")) {
            sscanf(line, "Name: %49s", s.name);
            if (fgets(line, sizeof(line), stdin)) sscanf(line, "Roll: %d", &s.roll_no);
            if (fgets(line, sizeof(line), stdin)) sscanf(line, "Marks: %d", &s.marks);
        } else {
            sscanf(line, "%49s %d %d", s.name, &s.roll_no, &s.marks);
        }
        printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll_no, s.marks);
    }
    return 0;
}
