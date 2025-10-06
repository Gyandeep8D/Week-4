#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

int main() {
    int characters = 0;
    int words = 0;
    int lines = 0;
    char ch;
    bool in_word = false;

    printf("Enter text (press Ctrl+D or Ctrl+Z and Enter to stop):\n");

    while ((ch = getchar()) != EOF) {
        characters++;

        if (ch == '\n') {
            lines++;
        }

        if (isspace(ch)) {
            in_word = false;
        } else {
            if (in_word == false) {
                words++;
                in_word = true;
            }
        }
    }

    if (characters > 0 && ch != '\n') {
        lines++;
    }

    printf("\n--- Analysis ---\n");
    printf("Characters: %d\n", characters);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);
}
