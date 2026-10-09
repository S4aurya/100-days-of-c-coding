/*
Q111 (Logic Enhancers): Write a program to take an integer array arr and an integer k as inputs. The task is to find the first negative integer in each subarray of size k moving from left to right. If no negative exists in a window, print "0" for that window. Print the results separated by spaces as output.

Sample Test Cases:
Input 1:
arr[] = [-8, 2, 3, -6, 10], k = 2
Output 1:
-8 0 -6 -6

Input 2:
arr[] = [12, -1, -7, 8, -15, 30, 16, 28], k = 3
Output 2:
-1 -1 -7 -15 -15 0

Input 3:
arr[] = [12, 1, 3, 5], k = 3
Output 3:
0 0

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
            int first_neg = 0;
            for (int j = i; j < i + k; j++) {
                if (arr[j] < 0) {
                    first_neg = arr[j];
                    break;
                }
            }
            printf("%d%c", first_neg, (i == n - k ? '\n' : ' '));
        }
    }
    return 0;
}
