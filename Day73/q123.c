/*
Q123 (File Handling): Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines.

Sample Test Cases:
Input 1:
File: sample.txt (Content: Hello world\nThis is C programming)
Output 1:
Characters: 31
Words: 5
Lines: 2

*/

#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        fp = fopen("sample.txt", "w");
        if (fp) {
            fprintf(fp, "Hello world\nThis is C programming\n");
            fclose(fp);
            fp = fopen("sample.txt", "r");
        }
    }
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    int chars = 0, words = 0, lines = 0;
    int in_word = 0;
    int ch;
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') lines++;
        if (isspace(ch)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }
    if (chars > 0 && ch != '\n') lines++;
    fclose(fp);
    printf("Characters: %d\nWords: %d\nLines: %d\n", chars, words, lines);
    return 0;
}
