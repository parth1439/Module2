//Write a C program that stores 5 integers in a one-dimensional array and prints them. 
//Extend this to handle a two-dimensional array (3x3 matrix) and calculate the sum of all elements.

#include <stdio.h>
int main() {
    // Part 1: One-dimensional array
    int arr1[5];
    int i;

    printf("Enter 5 integers for the 1D array:\n");
    for(i = 0; i < 5; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("The 1D array elements are:\n");
    for(i = 0; i < 5; i++) {
        printf("%d ", arr1[i]);
    }
    printf("\n\n");

    // Part 2: Two-dimensional array
    int arr2[3][3], j, sum = 0;

    printf("Enter 9 integers for the 3x3 matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &arr2[i][j]);
            sum += arr2[i][j];  // Add to sum while reading
        }
    }

    printf("The 3x3 matrix is:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%d ", arr2[i][j]);
        }
        printf("\n");
    }

    printf("\nSum of all elements in the 3x3 matrix = %d\n", sum);

    return 0;
}

