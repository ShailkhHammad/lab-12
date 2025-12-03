#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void trim_newline(char *s) {
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') s[len - 1] = '\0';
}

int main(void) {
    char buffer1[2048], buffer2[2048];
    
    printf("Enter first string: ");
    if (!fgets(buffer1, sizeof(buffer1), stdin)) {
        printf("No input.\n");
        return 1;
    }
    trim_newline(buffer1);
    
    printf("Enter second string: ");
    if (!fgets(buffer2, sizeof(buffer2), stdin)) {
        printf("No input.\n");
        return 1;
    }
    trim_newline(buffer2);
    
    size_t len1 = strlen(buffer1);
    size_t len2 = strlen(buffer2);
    char *result = malloc(len1 + len2 + 1);
    if (!result) {
        perror("malloc");
        return 1;
    }
    
    strcpy(result, buffer1);
    strcat(result, buffer2);
    
    printf("Concatenated: %s\n", result);
    
    free(result);
    return 0;
}
