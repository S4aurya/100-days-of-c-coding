/*
Q110 (Logic Enhancers): Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.

Sample Test Cases:
Input 1:
arr[1, 2, 3, 1, 4, 5, 2, 3, 6] = , k = 3
Output 1:
3 3 4 5 5 5 6

Input 2:
arr[5, 1, 3, 4, 2] = , k = 1
Output 2:
5 1 3 4 2

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char line[2000];
    if (fgets(line, sizeof(line), stdin)) {
        int arr[1000], n = 0, k = 1;
        char *ptr = line;
        while (*ptr && *ptr != '[') ptr++;
        if (*ptr == '[') {
            ptr++;
            while (*ptr && *ptr != ']') {
                char *end;
                long val = strtol(ptr, &end, 10);
                if (end != ptr) {
                    arr[n++] = (int)val;
                    ptr = end;
                } else {
                    ptr++;
                }
            }
        }
        char *k_ptr = strstr(line, "k =");
        if (!k_ptr) k_ptr = strstr(line, "k=");
        if (k_ptr) {
            while (*k_ptr && (*k_ptr < '0' || *k_ptr > '9')) k_ptr++;
            k = atoi(k_ptr);
        }
        for (int i = 0; i <= n - k; i++) {
            int max_val = arr[i];
            for (int j = i + 1; j < i + k; j++) {
                if (arr[j] > max_val) max_val = arr[j];
            }
            printf("%d%c", max_val, (i == n - k ? '\n' : ' '));
        }
    }
    return 0;
}
