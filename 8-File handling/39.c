#include <stdio.h>

int main() 
{
    FILE *fp;
    char buffer[100];

    // Open the file for reading
    fp = fopen("output.txt", "r");

    if (fp == NULL) {
        printf("file not found\n");
        exit(1);
    }
   
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }

    fclose(fp);

    return 0;
}