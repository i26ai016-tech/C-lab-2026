#include <stdio.h>

int main() {
    int mat[3][3], i, j;

    printf("Enter elements of 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    int max = mat[0][0];
    int min = mat[0][0];

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (mat[i][j] > max)
            {
                 max = mat[i][j];
            }
                if (mat[i][j] < min)
                { min = mat[i][j];
        
                }
                                }
    }

    printf("Max element: %d\nMin element: %d\n", max, min);

}