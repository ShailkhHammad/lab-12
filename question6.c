#include <stdio.h>
#include <stdlib.h>

int digital_root(int n) {
    if (n < 10) return n;
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return digital_root(sum);
}

int main(void) {
    int n;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input.\n");
        return 1;
    }
    
    printf("Digital root of %d: %d\n", n, digital_root(n));
    return 0;
}
