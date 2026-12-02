/* LeetCode 238 — Product of Array Except Self
   Local input: n, followed by n integers. */
#include <stdio.h>
#include <stdlib.h>

int *productExceptSelf(int *nums, int numsSize, int *returnSize) {
    int *answer = malloc((size_t)numsSize * sizeof(*answer));
    if (!answer && numsSize > 0) return NULL;
    long long prefix = 1;
    for (int i = 0; i < numsSize; ++i) {
        answer[i] = (int)prefix;
        prefix *= nums[i];
    }
    long long suffix = 1;
    for (int i = numsSize - 1; i >= 0; --i) {
        answer[i] = (int)(answer[i] * suffix);
        suffix *= nums[i];
    }
    *returnSize = numsSize;
    return answer;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2 || n > 100000) return 1;
    int *nums = malloc((size_t)n * sizeof(*nums));
    if (!nums) return 1;
    for (int i = 0; i < n; ++i) if (scanf("%d", &nums[i]) != 1) return 1;
    int size;
    int *answer = productExceptSelf(nums, n, &size);
    if (!answer) return 1;
    putchar('[');
    for (int i = 0; i < size; ++i) printf("%s%d", i ? ", " : "", answer[i]);
    puts("]");
    free(answer); free(nums);
    return 0;
}
