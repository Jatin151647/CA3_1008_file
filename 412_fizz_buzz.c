/* LeetCode 412 — Fizz Buzz
   Local input: n. Output is a JSON-style list of strings. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char **fizzBuzz(int n, int *returnSize) {
    char **answer = malloc((size_t)n * sizeof(*answer));
    if (answer == NULL && n > 0) return NULL;
    for (int i = 1; i <= n; ++i) {
        answer[i - 1] = malloc(16);
        if (answer[i - 1] == NULL) return NULL;
        if (i % 15 == 0) strcpy(answer[i - 1], "FizzBuzz");
        else if (i % 3 == 0) strcpy(answer[i - 1], "Fizz");
        else if (i % 5 == 0) strcpy(answer[i - 1], "Buzz");
        else snprintf(answer[i - 1], 16, "%d", i);
    }
    *returnSize = n;
    return answer;
}

int main(void) {
    int n, size;
    if (scanf("%d", &n) != 1 || n < 1) return 1;
    char **answer = fizzBuzz(n, &size);
    if (answer == NULL) return 1;
    putchar('[');
    for (int i = 0; i < size; ++i) printf("%s\"%s\"", i ? ", " : "", answer[i]);
    puts("]");
    for (int i = 0; i < size; ++i) free(answer[i]);
    free(answer);
    return 0;
}
