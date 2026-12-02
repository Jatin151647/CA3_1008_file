/* LeetCode 1480 — Running Sum of 1D Array
   Local input: n, followed by n integers. */
#include <stdio.h>
#include <stdlib.h>

int *runningSum(int *nums, int numsSize, int *returnSize) {
    int *answer = malloc((size_t)numsSize * sizeof(*answer));
    if (answer == NULL && numsSize > 0) return NULL;
    int total = 0;
    for (int i = 0; i < numsSize; ++i) answer[i] = total += nums[i];
    *returnSize = numsSize;
    return answer;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    int *nums = malloc((size_t)n * sizeof(*nums));
    if (!nums) return 1;
    for (int i = 0; i < n; ++i) if (scanf("%d", &nums[i]) != 1) return 1;
    int size;
    int *answer = runningSum(nums, n, &size);
    if (!answer) return 1;
    putchar('[');
    for (int i = 0; i < size; ++i) printf("%s%d", i ? ", " : "", answer[i]);
    puts("]");
    free(answer); free(nums);
    return 0;
}
