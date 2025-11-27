// 🔤
// Q84 (Strings)
// 📋
// Convert a lowercase string to uppercase without using built-in functions.

#include <stdio.h>

int main() {
    char str[200];

    printf("Enter a string: ");
    fgets(str, 200, stdin);

    for (int i = 0; str[i] != '\0'; i++) {

        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32; 
        }
    }

    printf("Uppercase string: %s", str);

    return 0;
}
