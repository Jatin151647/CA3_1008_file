/* LeetCode 217 — Contains Duplicate
   Local input: n, followed by n integers. */
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

static int compareInts(const void *a, const void *b) {
    int x = *(const int *)a, y = *(const int *)b;
    return (x > y) - (x < y);
}

bool containsDuplicate(int *nums, int numsSize) {
    qsort(nums, (size_t)numsSize, sizeof(*nums), compareInts);
    for (int i = 1; i < numsSize; ++i)
        if (nums[i] == nums[i - 1]) return true;
    return false;
}

int main(void) {
    int n, nums[100000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    for (int i = 0; i < n; ++i) if (scanf("%d", &nums[i]) != 1) return 1;
    puts(containsDuplicate(nums, n) ? "true" : "false");
    return 0;
}
