// 🔤
// Q82 (Strings)
// 📋
// Print each character of a string on a new line.

#include <stdio.h>

int main() {
    char str[200];

    printf("Enter a string: ");
    fgets(str, 200, stdin);

    printf("Output:\n");
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != '\n')  
            printf("%c\n", str[i]);
    }

    return 0;
}
