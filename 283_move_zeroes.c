/* LeetCode 283 — Move Zeroes
   Local input: n, followed by n integers. */
#include <stdio.h>

void moveZeroes(int *nums, int numsSize) {
    int nextNonZero = 0;
    for (int i = 0; i < numsSize; ++i)
        if (nums[i] != 0) nums[nextNonZero++] = nums[i];
    while (nextNonZero < numsSize) nums[nextNonZero++] = 0;
}

int main(void) {
    int n, nums[100000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    for (int i = 0; i < n; ++i) if (scanf("%d", &nums[i]) != 1) return 1;
    moveZeroes(nums, n);
    putchar('[');
    for (int i = 0; i < n; ++i) printf("%s%d", i ? ", " : "", nums[i]);
    puts("]");
    return 0;
}
