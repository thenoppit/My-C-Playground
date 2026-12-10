#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int A[2][2] = {
        {1, 2},
        {3, 4}
    };

    int B[2][2] = {
        {5, 6},
        {7, 8}
    };


    int result [2][2];

    for (int row = 0; row < 2; row++){
        for (int col = 0; col < 2; col++) {
            result [row][col] = A[row][col] + B[row][col];
        }
    }

    printf("Result matrix: \n");

    for (int row = 0; row < 2; row++){
        for (int col = 0; col < 2; col++){
            printf("%d\t", result[row][col]);
        }
        printf("\n");
    }
    return 0;
}