#include <stdio.h>

int main() {
    int n=3;
    int board[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    printf("Original Game Board is\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",board[i][j]);
        }
        printf("\n");
    }
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            int temp=board[i][j];
            board[i][j]=board[j][i];
            board[j][i]=temp;
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n/2;j++){
            int temp=board[i][j];
            board[i][j]=board[i][n-1-j];
            board[i][n-1-j]=temp;
        }
    }
    printf("\nRotated Game Board after 90 Degrees Clockwise rotation:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",board[i][j]);
        }
        printf("\n");
    }
    return 0;
}
