#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main() {
    int og[8][8];
    int new[8][8];

    srand(time(0));

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            og[i][j] = rand() % 256;  
            new[i][j] = og[i][j] + 20;

            if (new[i][j] > 255)
                new[i][j] = 255;
        }
    }

    printf("Original Image of 8x8 Matrix :\n");
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            printf("%3d ", og[i][j]);
        }
        printf("\n");
    }

    printf("\nBrightened Image of 8x8 Matrix:\n");
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            printf("%3d ", new[i][j]);
        }
        printf("\n");
    }

    return 0;
}