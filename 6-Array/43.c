// This program demonstrates how to create and use a 2D array in C.

#include <stdio.h>

int main(void)
{
    int rows, columns;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &columns);

    int array[rows][columns];

    printf("Enter %d numbers:\n", rows * columns);
    for (int row = 0; row < rows; row++)
    {
        for (int column = 0; column < columns; column++)
        {
            scanf("%d", &array[row][column]);
        }
    }

    printf("The array is:\n");
    for (int row = 0; row < rows; row++)
    {
        for (int column = 0; column < columns; column++)
        {
            printf("%d ", array[row][column]);
        }
        printf("\n");
    }

    return 0;
}