/*
Q109 (Logic Enhancers): Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.

Sample Test Cases:
Input 1:
arr[100, 200, 300, 400] = , k = 2
Output 1:
700

Input 2:
arr[1, 4, 2, 10, 23, 3, 1, 0, 20] = , k = 4
Output 2:
39

Input 3:
arr[100, 200, 300, 400] = , k = 1
Output 3:
400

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
        if (n == 0 || k > n) {
            printf("0\n");
            return 0;
        }
        long long current_sum = 0;
        for (int i = 0; i < k; i++) current_sum += arr[i];
        long long max_sum = current_sum;
        for (int i = k; i < n; i++) {
            current_sum += arr[i] - arr[i - k];
            if (current_sum > max_sum) max_sum = current_sum;
        }
        printf("%lld\n", max_sum);
    }
    return 0;
}
