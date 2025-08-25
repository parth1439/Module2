//Write a C program that accepts 10 integers from the user and stores them in an array. The 
//program should then find and print the maximum and minimum values in the array.
#include <stdio.h>
int main() {
    int arr[10], i;
    int max, min;
    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }
    max = min = arr[0];
    for (i = 1; i < 10; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    printf("Maximum value = %d\n", max);
    printf("Minimum value = %d\n", min);
}

