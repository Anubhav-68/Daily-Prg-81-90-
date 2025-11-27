// 🔤
// Q85 (Strings)
// 📋
// Reverse a string.

#include <stdio.h>

int main() {
    char str[200];
    int len = 0;

    printf("Enter a string: ");
    fgets(str, 200, stdin);

    while (str[len] != '\0' && str[len] != '\n') {
        len++;
    }

    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }

    printf("Reversed string: %s\n", str);

    return 0;
}
