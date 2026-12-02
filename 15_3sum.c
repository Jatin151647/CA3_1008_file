/* LeetCode 15 — 3Sum
   Local input: n, followed by n integers. */
#include <stdio.h>
#include <stdlib.h>

static int compareInts(const void *a, const void *b) {
    int x = *(const int *)a, y = *(const int *)b;
    return (x > y) - (x < y);
}

int **threeSum(int *nums, int numsSize, int *returnSize, int **returnColumnSizes) {
    *returnSize = 0;
    *returnColumnSizes = NULL;
    qsort(nums, (size_t)numsSize, sizeof(*nums), compareInts);
    int capacity = 16, count = 0;
    int **answer = malloc((size_t)capacity * sizeof(*answer));
    if (!answer) return NULL;
    for (int i = 0; i < numsSize - 2; ++i) {
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        int left = i + 1, right = numsSize - 1;
        while (left < right) {
            long long total = (long long)nums[i] + nums[left] + nums[right];
            if (total < 0) ++left;
            else if (total > 0) --right;
            else {
                if (count == capacity) {
                    capacity *= 2;
                    int **grown = realloc(answer, (size_t)capacity * sizeof(*answer));
                    if (!grown) return NULL;
                    answer = grown;
                }
                answer[count] = malloc(3 * sizeof(**answer));
                if (!answer[count]) return NULL;
                answer[count][0] = nums[i]; answer[count][1] = nums[left]; answer[count][2] = nums[right];
                ++count; ++left; --right;
                while (left < right && nums[left] == nums[left - 1]) ++left;
                while (left < right && nums[right] == nums[right + 1]) --right;
            }
        }
    }
    *returnSize = count;
    *returnColumnSizes = count ? malloc((size_t)count * sizeof(**returnColumnSizes)) : NULL;
    if (count && !*returnColumnSizes) return NULL;
    for (int i = 0; i < count; ++i) (*returnColumnSizes)[i] = 3;
    return answer;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 3 || n > 3000) return 1;
    int *nums = malloc((size_t)n * sizeof(*nums));
    if (!nums) return 1;
    for (int i = 0; i < n; ++i) if (scanf("%d", &nums[i]) != 1) return 1;
    int size, *columns;
    int **answer = threeSum(nums, n, &size, &columns);
    if (!answer && size != 0) return 1;
    putchar('[');
    for (int i = 0; i < size; ++i)
        printf("%s[%d, %d, %d]", i ? ", " : "", answer[i][0], answer[i][1], answer[i][2]);
    puts("]");
    for (int i = 0; i < size; ++i) free(answer[i]);
    free(answer); free(columns); free(nums);
    return 0;
}
