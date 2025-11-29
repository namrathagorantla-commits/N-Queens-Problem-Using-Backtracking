#include <stdio.h>
#include <stdbool.h>

#define MAX 20

int board[MAX][MAX];

bool isSafe(int row, int col, int n) {
    int i, j;

    for (i = 0; i < row; i++)
        if (board[i][col] == 1)
            return false;

    for (i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j] == 1)
            return false;

    for (i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++)
        if (board[i][j] == 1)
            return false;

    return true;
}

bool solveNQueen(int row, int n) {
    if (row == n)
        return true;

    for (int col = 0; col < n; col++) {
        if (isSafe(row, col, n)) {
            board[row][col] = 1;

            if (solveNQueen(row + 1, n))
                return true;

            board[row][col] = 0; 
        }
    }
    return false;
}

int main() {
    int n;
    printf("Enter number of queens: ");
    scanf("%d", &n);

    if (n > MAX) {
        printf("Maximum supported size is %d\n", MAX);
        return 0;
    }

    if (solveNQueen(0, n)) {
        printf("\nSolution:\n");
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++)
                printf("%d ", board[i][j]);
            printf("\n");
        }
    } else {
        printf("No solution exists\n");
    }

    return 0;
}

