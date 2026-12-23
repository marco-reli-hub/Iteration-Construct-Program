// 7. Write a code to find the sum of the digits of a given number. Display the sum.

#include <stdio.h>

int main() 
{
	int number;
	int sum = 0;

	printf("Enter a number: ");
	scanf("%d", &number);

	for (int digit; number != 0; digit = digit + sum) {
		digit = number % 10;
		number = number / 10;
		sum = sum + digit;
	}
	
	printf("Sum: %d \n", sum);

	return 0;
}
