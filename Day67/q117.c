/*
Q117 (Logic Enhancers): Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.

Sample Test Cases:
Input 1:
nums1 = [2,7,11,15] nums2 = [4,8,10]
Output 1:
2 4 7 8 10 11 15

Input 2:
nums1 = [1,2,7] nums2 = [9,10,17]
Output 2:
1 2 7 9 10 17

Input 3:
nums1 = [-10,-2,7] nums2 = [-3, -1, 7]
Output 3:
-10 -3 -2 -1 7 7

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int main() {
    char line[2000];
    if (fgets(line, sizeof(line), stdin)) {
        int nums[2000], n = 0;
        char *ptr = line;
        while (*ptr) {
            char *end;
            long val = strtol(ptr, &end, 10);
            if (end != ptr) {
                nums[n++] = (int)val;
                ptr = end;
            } else {
                ptr++;
            }
        }
        qsort(nums, n, sizeof(int), cmp);
        for (int i = 0; i < n; i++) {
            printf("%d%c", nums[i], (i == n - 1 ? '\n' : ' '));
        }
    }
    return 0;
}
