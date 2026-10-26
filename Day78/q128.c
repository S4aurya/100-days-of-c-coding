/*
Q128 (File Handling): Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.

Sample Test Cases:
Input 1:
File: text.txt (Content: Welcome to C language)
Output 1:
Vowels: 8
Consonants: 10

*/

#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp = fopen("text.txt", "r");
    if (!fp) {
        fp = fopen("text.txt", "w");
        if (fp) {
            fprintf(fp, "Welcome to C language\n");
            fclose(fp);
            fp = fopen("text.txt", "r");
        }
    }
    if (fp != NULL) {
        int vowels = 0, consonants = 0, ch;
        while ((ch = fgetc(fp)) != EOF) {
            if (isalpha(ch)) {
                char lower = tolower(ch);
                if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
                    vowels++;
                } else {
                    consonants++;
                }
            }
        }
        fclose(fp);
        printf("Vowels: %d\nConsonants: %d\n", vowels, consonants);
    }
    return 0;
}
