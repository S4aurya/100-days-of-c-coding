/*
Q114 (Logic Enhancers): Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.

Sample Test Cases:
Input 1:
s = "abcabcbb"
Output 1:
3

Input 2:
s = "bbbbb"
Output 2:
1

Input 3:
s = "pwwkew"
Output 3:
3

*/

#include <stdio.h>
#include <string.h>

int main() {
    char line[1000];
    if (fgets(line, sizeof(line), stdin)) {
        char s[1000] = "";
        char *p = strchr(line, '"');
        if (p) {
            char *p2 = strchr(p + 1, '"');
            if (p2) {
                *p2 = '\0';
                strcpy(s, p + 1);
            }
        } else {
            sscanf(line, "%999s", s);
        }
        int len = strlen(s);
        int max_len = 0;
        int last_pos[256];
        for (int i = 0; i < 256; i++) last_pos[i] = -1;
        int start = 0;
        for (int i = 0; i < len; i++) {
            unsigned char c = (unsigned char)s[i];
            if (last_pos[c] >= start) {
                start = last_pos[c] + 1;
            }
            last_pos[c] = i;
            if (i - start + 1 > max_len) {
                max_len = i - start + 1;
            }
        }
        printf("%d\n", max_len);
    }
    return 0;
}
