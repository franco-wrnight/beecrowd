#include <limits.h>
#include <stdio.h>
#include <string.h>
#define MAXLEN 55

void removeNewLine(char *s) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '\n' || s[i] == '\r') {
            s[i] = '\0';
            break;
        }
    }
}

void displacement(char *p, int dpl) {
    for (int i = 0; p[i] != '\0'; i++) {
        p[i + dpl] = p[i];
    }
}

int main(void) {
    int cases;
    int first = 1;
    while (scanf("%d", &cases) == 1 && cases != 0) {
        getchar();

        char s[cases][MAXLEN];
        for (size_t i = 0; i < cases; i++) {
            fgets(s[i], MAXLEN, stdin);
            removeNewLine(s[i]);
        }
        int min_len = strlen(s[0]);
        int max_len = strlen(s[0]);

        for (size_t i = 1; i < (size_t)cases; i++) {
            size_t current_len = strlen(s[i]);

            if (current_len < min_len) {
                min_len = current_len;
            }

            if (current_len > max_len) {
                max_len = current_len;
            }
        }
        int diff = max_len - min_len;
        if (!first) {
            printf("\n");
        }
        first = 0;
        for (int i = 0; i < cases; i++) {
            printf("%*s\n", max_len, s[i]);
        }
    }
    return 0;
}
