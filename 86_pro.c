// 🔤
// Q86 (Strings)
// 📋
// Check if a string is a palindrome

#include <stdio.h>

int main() {
    char str[200];
    int len = 0, isPalindrome = 1;

    printf("Enter a string: ");
    fgets(str, 200, stdin);

    while (str[len] != '\0' && str[len] != '\n') {
        len++;
    }

    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome)
        printf("It is a Palindrome\n");
    else
        printf("Not a Palindrome\n");

    return 0;
}
