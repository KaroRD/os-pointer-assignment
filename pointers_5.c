#include <stdio.h>

int main() {
    char str[] = "Hello";
    char *ptr = str;

    while (*ptr != '\0') {
        putchar(*ptr);
        ptr++;
    }
    putchar('\n');

    ptr = str;

    int count = 0;
    while (*ptr != '\0') {
        count++;
        ptr++;
    }

    printf("Length of the string: %d\n", count);

    return 0;
}

