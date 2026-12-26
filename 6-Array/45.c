// This program demonstrates the use of a two-dimensional array of characters to store the names of SAARC countries. It iterates through each country name and prints the corresponding row and column indices along with the character at that position. The program uses the C11 language standard version.

#include <stdio.h>
#include <string.h>
int main()
{
    char saarc [7][100] = {
        "Afghanistan",
        "Bangladesh",
        "Bhutan",
        "India",
        "Maldives",
        "Nepal",
        "Pakistan"
    };

    int row, col , nameLength;

    for (row = 0; row < 7; row++)
    {
        nameLength = strlen(saarc[row]);

        for (col = 0; col < nameLength; col++)
        {
            printf("( %d,%d ) = %c", row, col, saarc[row][col]);
        }
        printf("\n");
    }

    return 0;
}