#include <stdio.h>
#include <string.h>

int main() {
    char text[200] = "This is a sample text with the word sample repeated.";
    char substring[50] = "sample";
    char *ptr;
    size_t len_sub;

    printf("Original Text: %s\n", text);
    printf("Substring to delete: %s\n", substring);

    ptr = strstr(text, substring);

    if (ptr != NULL) {
        len_sub = strlen(substring);

        memmove(ptr, ptr + len_sub, strlen(ptr + len_sub) + 1);

        printf("Text after deletion: %s\n", text);
    } else {
        printf("Substring not found in the text.\n");
    }
}
