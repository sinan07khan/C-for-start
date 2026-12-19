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
int largest = arr[0];
for(int i = 0 ; i < n; i++ )
{
    if(arr[i] > largest)
    {
        largest = arr[i];
    }
}
printf("largest number = %d \n",largest);

int smallest = arr[0];

for(int i = 0 ; i < n ; i++)
{
    if(smallest > arr[i])
{
    smallest = arr [i];
}
}
printf("smallest = %d " , smallest);

return 0;

}
