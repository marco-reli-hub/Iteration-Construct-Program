// 6. Write a code that will compute for the factorial of an inputted number.

#include <iostream>
using namespace std;

int main() 
{
	int limit;
	int factorial = 1;

	cout << "Enter a number: ";
	cin >> limit;

	for (int count = 1; count <= limit; count++) {
		factorial = factorial * count;
	}
	
	cout << "Factorial: " << factorial << endl;

	return 0;
}
