#include <stdio.h>
void reverseString(char str[]) {
    int i = 0, j, len = 0;
    char temp;

    while (str[len] != '\0') {
        len++;
    }

    j = len - 1;

    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}
int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);
    reverseString(str);
    printf("Reversed string: %s\n", str);
}

