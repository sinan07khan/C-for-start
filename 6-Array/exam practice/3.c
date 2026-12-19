#include <stdio.h>
int main ()
{
    int n;
        printf(" How many numbers : ");
        scanf("%d",&n);

    int arr[n];
    printf("Enter %d numbers,\n",n);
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
    printf("Avg = %d \n",sum/n);


int even = 0;
int odd = 0;

for(int i = 0 ; i < n; i++ )
{
    if(arr[i] %2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
}
printf(" %d evens \n",even);
printf(" %d odds",odd);

    return 0;
}
