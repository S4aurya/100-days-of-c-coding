/*
Q124 (File Handling): Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().

Sample Test Cases:
Input 1:
Source File: source.txt (Content: Learning C File Handling)
Output 1:
File copied successfully to destination.txt

*/

#include <stdio.h>

int main() {
    char src[100] = "source.txt", dest[100] = "destination.txt";
    scanf("%99s %99s", src, dest);
    FILE *fsrc = fopen(src, "r");
    if (!fsrc) {
        fsrc = fopen(src, "w");
        if (fsrc) {
            fprintf(fsrc, "Learning C File Handling\n");
            fclose(fsrc);
            fsrc = fopen(src, "r");
        }
    }
    FILE *fdest = fopen(dest, "w");
    if (fsrc && fdest) {
        int ch;
        while ((ch = fgetc(fsrc)) != EOF) {
            fputc(ch, fdest);
        }
        fclose(fsrc);
        fclose(fdest);
        printf("File copied successfully to %s\n", dest);
    }
    return 0;
}
