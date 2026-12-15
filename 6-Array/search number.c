#include <stdio.h>
int main() 
{
int n;
int search;
int found = 0;

printf("How many numbers? ");
scanf("%d", &n);

int arr[n];
printf("Enter %d numbers:\n", n);
for (int i = 0; i < n; i++) 
{
scanf("%d", &arr[i]);
}

printf("Enter number to search: ");
scanf("%d", &search);
for (int i = 0; i < n; i++) 
{
if (arr[i] == search) 
        {
            found = 1;
 break;
        }
}
if (found == 1) {
printf("Number found!");
} else {
printf("Number not found!");
}
return 0;
}
