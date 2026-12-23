// This program demonstrates how to create and use a 2D array in C.

#include <stdio.h>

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

    int row;

    for (row = 0; row < 7; row++)
    {
        printf("%s\n", saarc[row]);
    }

    return 0;
}