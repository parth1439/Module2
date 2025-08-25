#include <stdio.h>
#include <stdlib.h>
int main() {
    FILE *fp;
    char str[100];
    // Open file in write mode
    fp = fopen("example.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    // Get string from user
    printf("Enter a string to write into the file: ");
    fgets(str, sizeof(str), stdin);

    // Write string into file
    fputs(str, fp);
    fclose(fp);
    printf("Data written to file successfully.\n");

    fp = fopen("example.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }
    printf("\nReading from file:\n");
    while (fgets(str, sizeof(str), fp) != NULL) {
        printf("%s", str);
    }
    fclose(fp);
}

