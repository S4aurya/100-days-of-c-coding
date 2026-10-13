/*
Q115 (Logic Enhancers): Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".

Sample Test Cases:
Input 1:
s = "anagram", t = "nagaram"
Output 1:
Anagram

Input 2:
s = "rat", t = "car"
Output 2:
Not Anagram

*/

#include <stdio.h>
#include <string.h>

int main() {
    char line[2000];
    if (fgets(line, sizeof(line), stdin)) {
        char s[500] = "", t[500] = "";
        char *q1 = strchr(line, '"');
        if (q1) {
            char *q2 = strchr(q1 + 1, '"');
            if (q2) {
                *q2 = '\0';
                strcpy(s, q1 + 1);
                char *q3 = strchr(q2 + 1, '"');
                if (q3) {
                    char *q4 = strchr(q3 + 1, '"');
                    if (q4) {
                        *q4 = '\0';
                        strcpy(t, q3 + 1);
                    }
                }
            }
        } else {
            sscanf(line, "%499s %499s", s, t);
        }
        int count[256] = {0};
        for (int i = 0; s[i]; i++) count[(unsigned char)s[i]]++;
        for (int i = 0; t[i]; i++) count[(unsigned char)t[i]]--;
        int anagram = 1;
        for (int i = 0; i < 256; i++) {
            if (count[i] != 0) {
                anagram = 0;
                break;
            }
        }
        printf("%s\n", anagram ? "Anagram" : "Not Anagram");
    }
    return 0;
}
