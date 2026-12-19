#include <stdio.h>

long long fact(int num);

int main() {
    int num;
    long long factorial;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        factorial = fact(num);
        printf("Factorial of %d is %lld\n", num, factorial);
    }

    return 0;
}

long long fact(int num) {
    if (num == 0 || num == 1) {
        return 1;
    } else {
        return num * fact(num - 1);
    }
}
