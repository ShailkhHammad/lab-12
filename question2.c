#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void trim_newline(char *s) {
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') s[len - 1] = '\0';
}

int main(void) {
    char buffer[4096];
    printf("Enter a line of text: ");
    if (!fgets(buffer, sizeof(buffer), stdin)) {
        printf("No input.\n");
        return 1;
    }
    trim_newline(buffer);

    size_t len = strlen(buffer);
    char *s = malloc(len + 1);
    if (!s) {
        perror("malloc");
        return 1;
    }
    strcpy(s, buffer);

    printf("Reversed:\n");
    for (int i = (int)len - 1; i >= 0; --i) putchar(s[i]);
    putchar('\n');

    free(s);
    return 0;
}
