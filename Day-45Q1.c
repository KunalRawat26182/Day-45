#include <stdio.h>

int main() {
    char str[100], ch;
    int i = 0, count = 0;

    printf("Enter a string: ");
    scanf("%[^\n]", str); // Read string including spaces

    getchar(); // Consume leftover newline from previous input

    printf("Enter character to count: ");
    scanf("%c", &ch);

    while (str[i]) {
        if (str[i] == ch) {
            count++;
        }
        i++;
    }

    printf("%d\n", count);

    return 0;
}
