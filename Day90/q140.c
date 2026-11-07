/*
Q140 (Enum): Define a struct with enum Gender and print person's gender.

Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/

#include <stdio.h>
#include <string.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    char name[50];
    enum Gender gender;
};

int main() {
    char input[50];
    if (scanf("%49s", input) == 1) {
        if (strstr(input, "FEMALE")) {
            printf("Female\n");
        } else if (strstr(input, "MALE")) {
            printf("Male\n");
        } else {
            printf("Other\n");
        }
    }
    return 0;
}
