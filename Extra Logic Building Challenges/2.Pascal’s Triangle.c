#include <stdio.h>
int nCr(int n, int r) {
    if (r == 0 || r == n)
        return 1;
    else
        return nCr(n - 1, r - 1) + nCr(n - 1, r);
}
int main() {
    int n, i, j;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n - i - 1; j++)
            printf("  ");
        for (j = 0; j <= i; j++)
            printf("%4d", nCr(i, j));
        printf("\n");
    }
}

