// 3. Write a code that will print even numbers from 1 to N.

#include <stdio.h>

int main()
{
	int limit;

	printf("Enter a number: ");
	scanf("%d", &limit);

	printf("\nEven numbers from 1 to %d: \n", limit);
	
	for (int count = 1; count <= limit; count++) {
		if (count % 2 == 0) {
			printf("%d ", count);
		}
	}

	return 0;
}
