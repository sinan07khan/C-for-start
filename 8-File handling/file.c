#include <stdio.h>
int main ()
{
    FILE *fp;
    int i,num,sum=0;
    fp = fopen("numbers.txt", "w");
    printf("Enter 5 numbers :\n");
    for(i=0;i<5;i++)
    {
        scanf("%d",&num);
        fprintf(fp,"%d ",num);
    }
    fclose(fp);

    fp = fopen("numbers.txt", "r");
    for(i=0;i<5;i++)
    {
        fscanf(fp,"%d",&num);
        printf("%d ",num);
        sum = sum + num;
    }
    printf("Sum = %d\n", sum);
    fclose(fp);
    return 0;
}