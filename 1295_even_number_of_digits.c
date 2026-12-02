/* LeetCode 1295 — Find Numbers with Even Number of Digits
   Local input: n, followed by n positive integers. */
#include <stdio.h>

int findNumbers(int *nums, int numsSize) {
    int answer = 0;
    for (int i = 0; i < numsSize; ++i) {
        int value = nums[i], digits = 0;
        do { ++digits; value /= 10; } while (value > 0);
        if (digits % 2 == 0) ++answer;
    }
    return answer;
}

int main(void) {
    int n, nums[100000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    for (int i = 0; i < n; ++i) if (scanf("%d", &nums[i]) != 1) return 1;
    printf("%d\n", findNumbers(nums, n));
    return 0;
}
