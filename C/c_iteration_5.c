// 5. Write a code that will get the sum of all odd numbers from N to M.

#include <stdio.h>

int main() 
{
	int min_limit;
	int max_limit;
	int sum = 0;

	printf("Enter the smallest number: ");
	scanf("%d", &min_limit);

	printf("Enter the largest number: ");
	scanf("%d", &max_limit);

	printf("\nOdd numbers from %d to %d:\n", min_limit, max_limit);
	
	for (int minimum = min_limit; minimum <= max_limit; minimum++) {
		if (minimum % 2 != 0) {
			printf("%d ", minimum);
			sum = sum + minimum;
		}
	}
	printf("\nSum: %d \n", sum);

	return 0;
}
