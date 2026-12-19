#include <stdio.h>
int main ()
{
    int n;
        printf(" how many numbers : ");
        scanf("%d",&n);

    int arr[n];
    printf("Eneter %d numbers,\n",n);
    for ( int i = 0 ; i < n ; i++ )
    {
        scanf("%d",&arr[i]);
    }

int sum = 0;
for(int i = 0 ; i < n; i++ )
{
    sum = sum + arr[i];
}
    printf("Sum = %d \n", sum);
    printf("Avg = %d",sum/n);

    return 0;
}
