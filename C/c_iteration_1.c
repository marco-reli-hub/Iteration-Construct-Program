// 1. Write a code that will print your name 5 times.

#include <stdio.h>

int main() 
{
	char name[20] = "Marco D. Reli";

	for (int count = 0; count < 5; count++) {
		printf("%s \n", name);
	}
	
	return 0;
}
