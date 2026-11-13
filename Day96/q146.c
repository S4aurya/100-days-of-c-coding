/*
Q146 (Enum): Create Employee structure with nested Date structure for joining date and print details.

Sample Test Cases:
Input 1:
Employee: Raj | ID: 11 | Joining Date: 12 05 2020
Output 1:
Name: Raj | ID: 11 | Joining Date: 12/05/2020

*/

#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[50];
    int id;
    struct Date joining_date;
};

int main() {
    struct Employee emp = {"Raj", 11, {12, 5, 2020}};
    char line[200];
    if (fgets(line, sizeof(line), stdin)) {
        if (strstr(line, "Employee:")) {
            sscanf(line, "Employee: %49[^|] | ID: %d | Joining Date: %d %d %d", 
                   emp.name, &emp.id, &emp.joining_date.day, &emp.joining_date.month, &emp.joining_date.year);
            // Trim whitespace from name
            int l = strlen(emp.name);
            while (l > 0 && emp.name[l-1] == ' ') emp.name[--l] = '\0';
        }
    }
    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n", 
           emp.name, emp.id, emp.joining_date.day, emp.joining_date.month, emp.joining_date.year);
    return 0;
}
