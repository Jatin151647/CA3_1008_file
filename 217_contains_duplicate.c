/* LeetCode 217 — Contains Duplicate
   Local input: n, followed by n integers. */
#include <stdbool.h>
#include <stdio.h>

bool containsDuplicate(int *nums, int numsSize) {
    for (int i = 0; i < numsSize; ++i)
        for (int j = i + 1; j < numsSize; ++j)
            if (nums[i] == nums[j]) return true;
    return false;
}

int main(void) {
    int n, nums[100000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    for (int i = 0; i < n; ++i) if (scanf("%d", &nums[i]) != 1) return 1;
    puts(containsDuplicate(nums, n) ? "true" : "false");
    return 0;
}
