#include <stdio.h>
#include <ctype.h>

int main() {
    char text[200];
    char encrypted[200];

    printf("Enter a message to encrypt: ");
    fgets(text, sizeof(text), stdin);

    for (int i = 0; text[i] != '\0'; i++) {
        char ch = text[i];

        if (isalpha(ch)) {
            if (islower(ch)) {
                encrypted[i] = ((ch - 'a' + 3) % 26) + 'a';
            } else {
                encrypted[i] = ((ch - 'A' + 3) % 26) + 'A';
            }
        } else {
            encrypted[i] = ch;
        }
    }

    printf("Encrypted message: %s", encrypted);

    return 0;
}

