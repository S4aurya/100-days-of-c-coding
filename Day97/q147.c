/*
Q147 (Enum): Store employee data in a binary file using fwrite() and read using fread().

Sample Test Cases:
Input 1:
Employee details entered and stored in file.
Output 1:
Displays employee data read from file.

*/

#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    double salary;
};

int main() {
    struct Employee e1 = {101, "Alice", 50000.0};
    FILE *fp = fopen("employee.bin", "wb");
    if (fp != NULL) {
        fwrite(&e1, sizeof(struct Employee), 1, fp);
        fclose(fp);
    }
    struct Employee e2;
    fp = fopen("employee.bin", "rb");
    if (fp != NULL) {
        fread(&e2, sizeof(struct Employee), 1, fp);
        fclose(fp);
        printf("Displays employee data read from file.\nID: %d | Name: %s | Salary: %.2f\n", e2.id, e2.name, e2.salary);
    }
    return 0;
}
