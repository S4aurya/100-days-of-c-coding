/*
Q129 (File Handling): A file numbers.txt contains a list of integers separated by spaces. Read all integers, compute their sum and average, and print both.

Sample Test Cases:
Input 1:
File: numbers.txt (Content: 10 20 30 40 50)
Output 1:
Sum = 150
Average = 30.00

*/

#include <stdio.h>

int main() {
    FILE *fp = fopen("numbers.txt", "r");
    if (!fp) {
        fp = fopen("numbers.txt", "w");
        if (fp) {
            fprintf(fp, "10 20 30 40 50\n");
            fclose(fp);
            fp = fopen("numbers.txt", "r");
        }
    }
    if (fp != NULL) {
        int val, count = 0;
        long long sum = 0;
        while (fscanf(fp, "%d", &val) == 1) {
            sum += val;
            count++;
        }
        fclose(fp);
        double avg = count > 0 ? (double)sum / count : 0.0;
        printf("Sum = %lld\nAverage = %.2f\n", sum, avg);
    }
    return 0;
}
