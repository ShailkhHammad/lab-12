#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[100];
    int marks;
} Student;

static void trim_newline(char *s) {
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') s[len - 1] = '\0';
}

int main(void) {
    int n;
    printf("Number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number.\n");
        return 1;
    }
    getchar(); /* consume newline */

    Student *arr = malloc(n * sizeof(Student));
    if (!arr) {
        perror("malloc");
        return 1;
    }

    for (int i = 0; i < n; ++i) {
        char temp[200];
        printf("Student %d name: ", i + 1);
        if (!fgets(temp, sizeof(temp), stdin)) {
            printf("Input error.\n");
            free(arr);
            return 1;
        }
        trim_newline(temp);
        strncpy(arr[i].name, temp, sizeof(arr[i].name) - 1);
        arr[i].name[sizeof(arr[i].name) - 1] = '\0';

        printf("Student %d marks: ", i + 1);
        if (scanf("%d", &arr[i].marks) != 1) {
            printf("Invalid marks.\n");
            free(arr);
            return 1;
        }
        getchar(); /* consume newline before next fgets */
    }

    printf("\nStudents scoring more than 75:\n");
    for (int i = 0; i < n; ++i) {
        if (arr[i].marks > 75) {
            printf("%s - %d\n", arr[i].name, arr[i].marks);
        }
    }

    free(arr);
    return 0;
}
