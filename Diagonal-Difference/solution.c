#include <stdio.h>
#include <stdlib.h>

int diagonalDifference(int arr_rows, int arr_columns, int arr[arr_rows][arr_columns]) {
    int primary = 0;
    int secondary = 0;

    for(int i = 0; i < arr_rows; i++) {
        primary += arr[i][i];
        secondary += arr[i][arr_rows - 1 - i];
    }

    return abs(primary - secondary);
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[n][n];

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("%d\n", diagonalDifference(n, n, arr));

    return 0;
}
