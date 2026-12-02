/* LeetCode 2469 — Convert the Temperature
   Local input: Celsius value. Output order: Kelvin, Fahrenheit. */
#include <stdio.h>
#include <stdlib.h>

double *convertTemperature(double celsius, int *returnSize) {
    double *answer = malloc(2 * sizeof(*answer));
    if (answer == NULL) return NULL;
    answer[0] = celsius + 273.15;
    answer[1] = celsius * 1.80 + 32.0;
    *returnSize = 2;
    return answer;
}

int main(void) {
    double celsius;
    int size;
    if (scanf("%lf", &celsius) != 1) return 1;
    double *answer = convertTemperature(celsius, &size);
    if (answer == NULL) return 1;
    printf("[%.5f, %.5f]\n", answer[0], answer[1]);
    free(answer);
    return 0;
}
