/* LeetCode 268 — Missing Number
   Local input: n, followed by n values from 0 through n with one missing. */
#include <stdio.h>

int missingNumber(int *nums, int numsSize) {
    int answer = numsSize;
    for (int i = 0; i < numsSize; ++i) answer ^= i ^ nums[i];
    return answer;
}

int main(void) {
    int n, nums[100001];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    for (int i = 0; i < n; ++i) if (scanf("%d", &nums[i]) != 1) return 1;
    printf("%d\n", missingNumber(nums, n));
    return 0;
}
