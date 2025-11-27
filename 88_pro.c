// 🔤
// Q88 (Strings)
// 📋
// Replace spaces with hyphens in a string.

#include <stdio.h>

int main() {
    char str[200];
    int i = 0;

    printf("Enter a string: ");
    fgets(str, 200, stdin);

    while (str[i] != '\0') {
        if (str[i] == ' ') {
            str[i] = '-';
        }
        i++;
    }

    printf("Updated string: %s", str);

    return 0;
}
