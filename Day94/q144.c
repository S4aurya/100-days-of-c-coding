/*
Q144 (Enum): Write a function that accepts a structure as parameter and prints its members.

Sample Test Cases:
Input 1:
Student: Neha 104 92
Output 1:
Name: Neha | Roll: 104 | Marks: 92

*/

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

void printStudent(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll, s.marks);
}

int main() {
    struct Student s = {"Neha", 104, 92};
    char line[200];
    if (fgets(line, sizeof(line), stdin)) {
        char *ptr = strstr(line, "Student:");
        if (ptr) {
            sscanf(ptr, "Student: %49s %d %d", s.name, &s.roll, &s.marks);
        } else {
            sscanf(line, "%49s %d %d", s.name, &s.roll, &s.marks);
        }
    }
    printStudent(s);
    return 0;
}
