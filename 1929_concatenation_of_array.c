/* LeetCode 1929 — Concatenation of Array
   Local input: n, followed by n integers. */
#include <stdio.h>
#include <stdlib.h>

int *getConcatenation(int *nums, int numsSize, int *returnSize) {
    int *answer = malloc((size_t)2 * (size_t)numsSize * sizeof(*answer));
    if (answer == NULL && numsSize > 0) return NULL;
    for (int i = 0; i < numsSize; ++i) answer[i] = answer[i + numsSize] = nums[i];
    *returnSize = 2 * numsSize;
    return answer;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    int *nums = malloc((size_t)n * sizeof(*nums));
    if (!nums) return 1;
    for (int i = 0; i < n; ++i) if (scanf("%d", &nums[i]) != 1) return 1;
    int size;
    int *answer = getConcatenation(nums, n, &size);
    if (!answer) return 1;
    putchar('[');
    for (int i = 0; i < size; ++i) printf("%s%d", i ? ", " : "", answer[i]);
    puts("]");
    free(answer); free(nums);
    return 0;
}
