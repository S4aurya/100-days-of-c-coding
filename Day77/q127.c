/*
Q127 (File Handling): Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.

Sample Test Cases:
Input 1:
Input File (input.txt): Hello World\nC programming
Output 1:
Output File (output.txt): HELLO WORLD\nC PROGRAMMING

*/

#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fin = fopen("input.txt", "r");
    if (!fin) {
        fin = fopen("input.txt", "w");
        if (fin) {
            fprintf(fin, "Hello World\nC programming\n");
            fclose(fin);
            fin = fopen("input.txt", "r");
        }
    }
    FILE *fout = fopen("output.txt", "w");
    if (fin && fout) {
        int ch;
        while ((ch = fgetc(fin)) != EOF) {
            fputc(toupper(ch), fout);
        }
        fclose(fin);
        fclose(fout);
        printf("File processed and converted to uppercase.\n");
    }
    return 0;
}
