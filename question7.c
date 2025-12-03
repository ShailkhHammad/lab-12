#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(const char *s, int left, int right) {
    if (left >= right) return 1;
    if (tolower(s[left]) != tolower(s[right])) return 0;
    return is_palindrome(s, left + 1, right - 1);
}

int main(void) {
    char buffer[2048];
    printf("Enter a string: ");
    if (!fgets(buffer, sizeof(buffer), stdin)) {
        printf("No input.\n");
        return 1;
    }
    
    size_t len = strlen(buffer);
    if (len > 0 && buffer[len - 1] == '\n') buffer[len - 1] = '\0';
    
    len = strlen(buffer);
    int result = is_palindrome(buffer, 0, (int)len - 1);
    
    if (result) {
        printf("\"%s\" is a palindrome.\n", buffer);
    } else {
        printf("\"%s\" is not a palindrome.\n", buffer);
    }
    
    return 0;
}
