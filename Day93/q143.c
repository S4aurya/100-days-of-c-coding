/*
Q143 (Enum): Find and print the student with the highest marks.

Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)

*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

int main() {
    int n = 3;
    struct Student s[10] = {{"Ravi", 101, 95}, {"Sita", 102, 85}, {"Aman", 103, 88}};
    int max_idx = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[max_idx].marks) {
            max_idx = i;
        }
    }
    printf("Topper: %s (Marks: %d)\n", s[max_idx].name, s[max_idx].marks);
    return 0;
}
