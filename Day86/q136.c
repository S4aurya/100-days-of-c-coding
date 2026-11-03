/*
Q136 (Enum): Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.

Sample Test Cases:
Input 1:
ADD 10 20
Output 1:
30

*/

#include <stdio.h>
#include <string.h>

enum Operation { ADD, SUBTRACT, MULTIPLY };

int main() {
    char op[50];
    int a, b;
    if (scanf("%49s %d %d", op, &a, &b) == 3) {
        enum Operation choice;
        if (strcmp(op, "ADD") == 0) choice = ADD;
        else if (strcmp(op, "SUBTRACT") == 0) choice = SUBTRACT;
        else choice = MULTIPLY;
        
        switch (choice) {
            case ADD: printf("%d\n", a + b); break;
            case SUBTRACT: printf("%d\n", a - b); break;
            case MULTIPLY: printf("%d\n", a * b); break;
        }
    }
    return 0;
}
