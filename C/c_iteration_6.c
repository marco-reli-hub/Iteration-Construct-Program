// 6. Write a code that will compute for the factorial of an inputted number.

#include <stdio.h>

int main() 
{
	int limit;
	int factorial = 1;

	printf("Enter a number: ");
	scanf("%d", &limit);

	for (int count = 1; count <= limit; count++) {
		factorial = factorial * count;
	}
	
	printf("Factorial: %d", factorial);

	return 0;
}
