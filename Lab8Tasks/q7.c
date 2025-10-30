#include <stdio.h>

int main() {
    int sec = 2, shelv = 3, item = 4;
    int inventory[2][3][4];
    int i, j, k;
    int secTotal[2] = {0};
    int shelfTotal[2][3] = {0};
    int maxShelf = 0, maxSec = 0, Total = 0;

    printf("Enter quantities for each item in the warehouse\n\n");

    for (i = 0; i < sec; i++) {
        printf("Section %d:\n", i + 1);
        for (j = 0; j < shelv; j++) {
            printf("  Shelf %d:\n", j + 1);
            for (k = 0; k < item; k++) {
                printf("    Item %d quantity: ", k + 1);
                scanf("%d", &inventory[i][j][k]);
                secTotal[i] += inventory[i][j][k];
                shelfTotal[i][j] += inventory[i][j][k];
            }
        }
        printf("\n");
    }

    printf("Total items in each section:\n");
    for (i = 0; i < sec; i++) {
        printf("Section %d: %d items\n", i + 1, secTotal[i]);
    }

    for (i = 0; i < sec; i++) {
        for (j = 0; j < shelv; j++) {
            if (shelfTotal[i][j] > Total) {
                Total = shelfTotal[i][j];
                maxSec = i;
                maxShelf = j;
            }
        }
    }

    printf("\nShelf with the highest total quantity:\n");
    printf("Section %d, Shelf %d with %d items\n", maxSec + 1, maxShelf + 1, Total);

    return 0;
}
