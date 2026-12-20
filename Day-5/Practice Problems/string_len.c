#include <stdio.h>
int myStrlen(const char *str) {
    int len = 0;
    while (*str != '\0') {
        len++;
        str++;
    }
    return len;
}

int main() {
    char str[] = "Hello";
    printf("Length = %d\n", myStrlen(str));
    return 0;
}