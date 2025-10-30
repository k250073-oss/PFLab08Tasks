#include <stdio.h>

int main() {
    int std = 5, subs = 4;
    int marks[5][4];
    float avg[5];
    int highest[4];
    int i, j;

    printf("Enter marks of %d studentts in %d subjects:\n", std, subs);
    for (i = 0; i < std; i++) {
        printf("\nStudent %d:\n", i + 1);
        for (j = 0; j < subs; j++) {
            printf("Subject %d: ", j + 1);
            scanf("%d", &marks[i][j]);
        }
    }

    for (i = 0; i < std; i++) {
        int sum = 0;
        for (j = 0; j < subs; j++) {
            sum += marks[i][j];
        }
        avg[i] = (float)sum / subs;
    }

    for (j = 0; j < subs; j++) {
        highest[j] = marks[0][j];
        for (i = 1; i < std; i++) {
            if (marks[i][j] > highest[j])
                highest[j] = marks[i][j];
        }
    }

    printf("\nAverage marks of each student: ");
    for (i = 0; i < std; i++) {
        printf("%.2f", avg[i]);
        if (i < std - 1)
            printf(", ");
    }
    printf("\n");

    printf("Highest marks in each subject: ");
    for (j = 0; j < subs; j++) {
        printf("%d", highest[j]);
        if (j < subs - 1)
            printf(", ");
    }
    printf("\n");

    return 0;
}
