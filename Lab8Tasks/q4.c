#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int row, col;
    printf("Enter number of rows: ");
    scanf("%d", &row);
    printf("Enter number of columns: ");
    scanf("%d", &col);

    int hall[row][col];
    srand(time(NULL));

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            hall[i][j] = rand() % 2;
            printf("%d ", hall[i][j]);
        }
        printf("\n");
    }

    int totalEmpty = 0, maxEmpty = 0, rowWithMax = 0;

    for (int i = 0; i < row; i++) {
        int emptyCount = 0;
        for (int j = 0; j < col; j++) {
            if (hall[i][j] == 0) emptyCount++;
        }
        totalEmpty += emptyCount;
        if (emptyCount > maxEmpty) {
            maxEmpty = emptyCount;
            rowWithMax = i + 1;
        }
    }

    printf("Total Available Seats are %d\n", totalEmpty);
    printf("Row with Most Empty Seats is Row %d %d empty seats\n", rowWithMax, maxEmpty);

    return 0;
}