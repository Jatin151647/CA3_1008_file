/* LeetCode 1512 — Number of Good Pairs
   Local input: n, followed by n integers. */
#include <stdio.h>

int numIdenticalPairs(int *nums, int numsSize) {
    int pairs = 0;
    for (int i = 0; i < numsSize; ++i)
        for (int j = i + 1; j < numsSize; ++j)
            if (nums[i] == nums[j]) ++pairs;
    return pairs;
}

int main(void) {
    int n, nums[100000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    for (int i = 0; i < n; ++i) if (scanf("%d", &nums[i]) != 1) return 1;
    printf("%d\n", numIdenticalPairs(nums, n));
    return 0;
}
