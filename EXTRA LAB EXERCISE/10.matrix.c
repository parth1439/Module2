#include <stdio.h> 
int main() {
    int A[3][3], B[3][3], Sum[3][3], Product[3][3];
    int i, j, k;
    // Input first matrix 
    printf("Enter elements of first 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &A[i][j]);
        }
    }
    // Input second matrix
    printf("Enter elements of second 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &B[i][j]);
        }
    }
    // Addition of matrices
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
        }
    }
    // Multiplication of matrices
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            Product[i][j] = 0;
            for (k = 0; k < 3; k++) {
                Product[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    // Display Sum matrix
    printf("\nResultant Matrix after Addition:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", Sum[i][j]);
        }
        printf("\n");
    }
    // Display Product matrix
    printf("\nResultant Matrix after Multiplication:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", Product[i][j]);
        }
        printf("\n");
    }
}

