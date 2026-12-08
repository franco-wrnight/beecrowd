#include <ctype.h>
#include <stdio.h>

#define MAXLEN 1000

void decode(const char *text) {
    int at_word_start = 1;
    for (int i = 0; text[i] != '\0'; i++) {
        if (isalpha((unsigned char)text[i])) {
            if (at_word_start)
                putchar(text[i]);
            at_word_start = 0;
        } else {
            at_word_start = 1;
        }
    }

    putchar('\n');
}

int main(void) {
    int cases;
    char text[MAXLEN];

    if (scanf("%d", &cases) != 1)
        return 0;
    getchar();

    while (cases-- > 0) {
        if (fgets(text, sizeof(text), stdin) != NULL)
            decode(text);
    }

    return 0;
}
