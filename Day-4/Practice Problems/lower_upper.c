#include <stdio.h>

int main() {
    char str[100];
    char lower[] = "abcdefghijklmnopqrstuvwxyz";
    char upper[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int i = 0, j;

    printf("Enter a lowercase word: ");
    scanf("%s", str);

    while (str[i] != '\0') {
        for (j = 0; j < 26; j++) {
            if (str[i] == lower[j]) {
                str[i] = upper[j];
                break;
            }
        }
        i++;
    }

    printf("%s\n", str);
    return 0;
}