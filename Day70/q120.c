/*
Q120 (File Handling): Write a program to take a string input. Change it to sentence case.

Sample Test Cases:
Input 1:
str = I am trying to build logic.
Output 1:
I Am Trying To Build Logic

Input 2:
str = The classes are supposed to start early.
Output 2:
The Classes Are Supposed To Start Early.

Input 3:
str = We are going to look at 26 different test cases.
Output 3:
We Are Going To Look At 26 Different Test Cases.

*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char line[1000];
    if (fgets(line, sizeof(line), stdin)) {
        char *p = strstr(line, "str =");
        if (!p) p = strstr(line, "str=");
        if (p) {
            p = strchr(p, '=') + 1;
            while (*p == ' ') p++;
        } else {
            p = line;
        }
        int new_word = 1;
        for (int i = 0; p[i] != '\0' && p[i] != '\n' && p[i] != '\r'; i++) {
            if (isspace(p[i])) {
                putchar(p[i]);
                new_word = 1;
            } else {
                if (new_word) {
                    putchar(toupper(p[i]));
                    new_word = 0;
                } else {
                    putchar(tolower(p[i]));
                }
            }
        }
        putchar('\n');
    }
    return 0;
}
