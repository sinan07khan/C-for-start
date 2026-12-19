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
printf(" %d odds \n",odd);

int pos = 0;
int neg = 0;
int zero = 0;
for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            pos++;
        } else if (arr[i] < 0) {
            neg++;
        } else {
            zero++;
        }
    }

    printf("Positive = %d\n", pos);
    printf("Negative = %d\n", neg);
    printf("Zero = %d\n", zero);

    printf("Reverse array:\n");
for(int i = n - 1; i >= 0; i--)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
