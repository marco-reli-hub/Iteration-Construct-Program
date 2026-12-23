// 9. Write a code that determine whether the inputted number is a prime number or not.

#include <stdio.h>

int main() 
{
	int number;
	int prime = 1;

	printf("Enter a number: ");
	scanf("%d", &number);

	if (number < 2) {
		prime = 0;
	}
	else {
		for (int flag = 2; flag * flag <= number; flag++) {
			if (number % flag == 0) {
				prime = 0;
				break;
			}
		}
	}

	if (prime) {
		printf("%d is a prime number!\n", number);
	}
	else {
		printf("%d is not a prime number!\n", number);
	}

	return 0;
}
