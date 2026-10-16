/*
Q118 (Logic Enhancers): Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number

Sample Test Cases:
Input 1:
nums1 = [0,3,2,4]
Output 1:
1

Input 2:
nums1 = [1,2,3]
Output 2:
0

Input 3:
nums1 = [0,4,3,1,5]
Output 3:
2

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char line[2000];
    if (fgets(line, sizeof(line), stdin)) {
        int nums[1000], n = 0;
        char *ptr = line;
        while (*ptr && *ptr != '[') ptr++;
        if (*ptr == '[') {
            ptr++;
            while (*ptr && *ptr != ']') {
                char *end;
                long val = strtol(ptr, &end, 10);
                if (end != ptr) {
                    nums[n++] = (int)val;
                    ptr = end;
                } else {
                    ptr++;
                }
            }
        }
        long long expected_sum = (long long)n * (n + 1) / 2;
        long long actual_sum = 0;
        for (int i = 0; i < n; i++) actual_sum += nums[i];
        printf("%lld\n", expected_sum - actual_sum);
    }
    return 0;
}
