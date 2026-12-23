// 4. Write a code that will print even numbers from N to M.

#include <stdio.h>

int main() 
{
	int min_limit;
	int max_limit;

	printf("Enter the smallest number: ");
	scanf("%d", &min_limit);

	printf("Enter the largest number: ");
	scanf("%d", &max_limit);

	printf("\nEven numbers from %d to %d:\n", min_limit, max_limit);
	
	for (int minimum = min_limit; minimum <= max_limit; minimum++) {
		if (minimum % 2 == 0) {
			printf("%d ", minimum);
		}
	}

	return 0;
}
