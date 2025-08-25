#include <stdio.h>

int main() {
    int num = 10;       // A normal integer variable
    int *ptr;           // A pointer to an integer

    ptr = &num;         // Store the address of num in pointer

    printf("Original value of num: %d\n", num);
    printf("Address of num: %p\n", &num);
    printf("Pointer holds address: %p\n", ptr);
    printf("Value accessed through pointer: %d\n", *ptr);

    // Modify value of num using pointer
    *ptr = 25;

    printf("\nAfter modifying through pointer:\n");
    printf("New value of num: %d\n", num);
    printf("Value accessed through pointer: %d\n", *ptr);

    return 0;
}

