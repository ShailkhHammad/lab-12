#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n1;
    printf("Enter size for calloc array: ");
    if (scanf("%d", &n1) != 1 || n1 <= 0) {
        printf("Invalid size.\n");
        return 1;
    }

    int *arr = calloc(n1, sizeof(int));
    if (!arr) {
        perror("calloc");
        return 1;
    }

    printf("Initial (calloc) values:\n");
    for (int i = 0; i < n1; ++i) printf("%d ", arr[i]);
    printf("\n");

    for (int i = 0; i < n1; ++i) arr[i] = i + 1;
    printf("Modified values:\n");
    for (int i = 0; i < n1; ++i) printf("%d ", arr[i]);
    printf("\n");

    free(arr);

    int n2;
    printf("Enter size for malloc array (reusing pointer): ");
    if (scanf("%d", &n2) != 1 || n2 <= 0) {
        printf("Invalid size.\n");
        return 1;
    }

    arr = malloc(n2 * sizeof(int));
    if (!arr) {
        perror("malloc");
        return 1;
    }

    for (int i = 0; i < n2; ++i) arr[i] = (i + 1) * 10;
    printf("New malloc'ed array values:\n");
    for (int i = 0; i < n2; ++i) printf("%d ", arr[i]);
    printf("\n");

    free(arr);
    return 0;
}
