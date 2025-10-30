#include <stdio.h>
#include <ctype.h>

int main() {
    char input[3][10];
    int i, j, counter = 0;

    printf("Enter 3 words with each up to 9 characters:\n");
    for (i = 0; i < 3; i++) {
        scanf("%9s", input[i]);
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 10 && input[i][j] != '\0'; j++) {
            char ch = toupper(input[i][j]);
            if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                counter++;
            }
        }
    }

    printf("Total number of vowels is %d\n", counter);

    return 0;
}