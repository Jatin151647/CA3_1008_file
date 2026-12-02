/* LeetCode 1672 — Richest Customer Wealth
   Local input: rows columns, followed by the matrix values. */
#include <stdio.h>
#include <stdlib.h>

int maximumWealth(int **accounts, int accountsSize, int *accountsColSize) {
    int richest = 0;
    for (int row = 0; row < accountsSize; ++row) {
        int wealth = 0;
        for (int col = 0; col < accountsColSize[row]; ++col) wealth += accounts[row][col];
        if (wealth > richest) richest = wealth;
    }
    return richest;
}

int main(void) {
    int rows, cols;
    if (scanf("%d %d", &rows, &cols) != 2 || rows < 1 || cols < 1 || rows > 1000 || cols > 1000) return 1;
    int **accounts = malloc((size_t)rows * sizeof(*accounts));
    int *sizes = malloc((size_t)rows * sizeof(*sizes));
    if (!accounts || !sizes) return 1;
    for (int r = 0; r < rows; ++r) {
        accounts[r] = malloc((size_t)cols * sizeof(**accounts));
        if (!accounts[r]) return 1;
        sizes[r] = cols;
        for (int c = 0; c < cols; ++c) if (scanf("%d", &accounts[r][c]) != 1) return 1;
    }
    printf("%d\n", maximumWealth(accounts, rows, sizes));
    for (int r = 0; r < rows; ++r) free(accounts[r]);
    free(accounts); free(sizes);
    return 0;
}
