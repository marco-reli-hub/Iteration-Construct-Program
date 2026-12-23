// 8. Write a code that will display the first n terms of the Fibonacci series.

#include <stdio.h>

int main() 
{
	int fibonacci;
	int fib_0;
	int fib_1 = -1;
	int fib_2 = 1;

	printf("Enter a number: ");
	scanf("%d", &fibonacci);

	int fib = fibonacci;
	printf("\nThe Fibonacci Series: \n");

	do {
		fib_0 = fib_1 + fib_2;
		fib_1 = fib_2;
		fib_2 = fib_0;
		printf("%d ", fib_0);
		fibonacci--;
	} while (fibonacci > 0);
	
	printf("\nThe %dth Term: %d \n", fib, fib_0);

	return 0;
}
