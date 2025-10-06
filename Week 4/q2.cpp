#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[100];
    int i = 0;

    printf("Enter a string with lower case characters: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {
        str[i] = toupper(str[i]);
        i++;
    }
    if (str[i] == '\n') {
        str[i] = '\0';
    }

    printf("The string in upper case is: %s\n", str);
}
