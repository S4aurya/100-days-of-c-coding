/*
Q133 (Enum): Create an enum for months and print how many days each month has.

Sample Test Cases:
Input 1:
FEB
Output 1:
28 or 29 days

*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char month[50];
    if (scanf("%49s", month) == 1) {
        for (int i = 0; month[i]; i++) month[i] = toupper(month[i]);
        if (strstr(month, "FEB")) {
            printf("28 or 29 days\n");
        } else if (strstr(month, "APR") || strstr(month, "JUN") || strstr(month, "SEP") || strstr(month, "NOV")) {
            printf("30 days\n");
        } else {
            printf("31 days\n");
        }
    }
    return 0;
}
