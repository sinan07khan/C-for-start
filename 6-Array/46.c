// This program calculates the factorial of a given number using a loop. It prompts the user to enter a number, computes the factorial, and then displays the result. The program uses the C11 language standard version.

#include <stdio.h>

int main()
{
	int n ;
	printf("Enter the number : ");
	scanf("%d", &n);

int fact = 1;

	for (int i = 1; i <= n; i++)
	{
		fact = fact * i;
	}

	printf("Factorial of %d is %d\n", n, fact);


	return 0;
}
