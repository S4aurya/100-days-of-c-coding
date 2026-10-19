/*
Q121 (File Handling): Write a C program that creates a text file named info.txt in write mode. The program should take the user’s name and age as input, and write them to the file using fprintf(). After writing, display a message confirming that the data was successfully saved.

Sample Test Cases:
Input 1:
Name: Rahul, Age: 23
Output 1:
File created successfully! Data written to info.txt

*/

#include <stdio.h>
#include <string.h>

int main() {
    char name[100] = "Rahul";
    int age = 23;
    char line[200];
    if (fgets(line, sizeof(line), stdin)) {
        char *n_ptr = strstr(line, "Name:");
        char *a_ptr = strstr(line, "Age:");
        if (n_ptr && a_ptr) {
            sscanf(n_ptr, "Name: %99[^,]", name);
            sscanf(a_ptr, "Age: %d", &age);
        } else {
            sscanf(line, "%99s %d", name, &age);
        }
    }
    FILE *fp = fopen("info.txt", "w");
    if (fp != NULL) {
        fprintf(fp, "Name: %s\nAge: %d\n", name, age);
        fclose(fp);
        printf("File created successfully! Data written to info.txt\n");
    }
    return 0;
}
