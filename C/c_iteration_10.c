// 10. Write a code that will convert decimal number to binary numbers.

#include <stdio.h>

int main() 
{
	int bit;
	int number;
	int binary = 0;

	printf("Enter a number: ");
	scanf("%d", &number);

	for (int place = 1; number > 0; place = place * 10) {
		bit = number % 2;
		binary = bit * place + binary;
		number = number / 2;
	}
	
	printf("Binary : %d \n", binary);

	return 0;
}
