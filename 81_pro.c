// 🔤
// Q81 (Strings)
// 📋
// Count characters in a string without using built-in length functions.

#include <stdio.h>

int main() {
    char str[200];
    int count = 0;

    printf("Enter a string: \n");
    fgets(str, 200, stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != '\n') 
            count++;
    }

    printf("Character count = %d\n", count);

    return 0;
}
