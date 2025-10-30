#include <stdio.h>

int main() {
    char names[5][20];

    printf("Enter names of 5 students, complete names and one at a time\n");

    for (int i = 0; i < 5; i++) {
        printf("Enter name %d: ", i + 1);
        scanf("%19s", names[i]);
    }

    printf("\nList of Student Names is:\n");
    for (int i = 0; i < 5; i++) {
        printf("%s\n", names[i]);
    }

    return 0;
}