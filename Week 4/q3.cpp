#include <stdio.h>
#include <string.h>

int main() {
    char str1[100] = "Hello, ";
    char str2[50];

    printf("Initial string 1: %s\n", str1);
    printf("Enter a string to append: ");
    scanf("%s", str2);

    strcat(str1, str2);

    printf("The combined string is: %s\n", str1);
}
