#include <stdio.h>
#include <string.h>
#define MAX_SIZE 105

struct string {
    char data[MAX_SIZE];
    size_t length;
};

void process(struct string *s) {
    size_t mid = s->length / 2;

    for (size_t i = 0; i < mid / 2; i++) {
        char temp = s->data[i];
        s->data[i] = s->data[mid - 1 - i];
        s->data[mid - 1 - i] = temp;
    }

    for (size_t i = mid; i < mid + (s->length - mid) / 2; i++) {
        char temp = s->data[i];
        s->data[i] = s->data[s->length - 1 - (i - mid)];
        s->data[s->length - 1 - (i - mid)] = temp;
    }
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1)
        return 0;
    getchar();

    struct string s;
    for (int i = 0; i < t; i++) {
        if (fgets(s.data, MAX_SIZE, stdin) == NULL)
            break;

        s.length = strcspn(s.data, "\r\n");
        s.data[s.length] = '\0';

        process(&s);
        printf("%s\n", s.data);
    }

    return 0;
}
