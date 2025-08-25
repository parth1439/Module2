//Write a C program that takes N numbers from the user and stores them in an array. The 
//program should then calculate and display the sum of all array elements. 
#include <stdio.h>
int main() {
    int N, i, sum = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &N);
    int arr[N];  
    printf("Enter %d numbers:\n", N);
    for (i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];  
    }
    printf("Sum of array elements = %d\n", sum);
}

