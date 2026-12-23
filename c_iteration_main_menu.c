// Make a main menu for all the iteration codes.

#include <stdio.h>

int main()
{
    // Variables Initialization and declaration
    int choice;

    char name[20] = "Marco D. Reli";

    int thrid_menu_even_limit;

    int fourth_menu_min_limit;
    int fourth_menu_max_limit;

    int fifth_menu_min_limit;
    int fifth_menu_max_limit;
    int odd_numbers_sum = 0;

    int factorial_limit;
    int factorial = 1;

    int digit_input;
    int digit_sum = 0;

    int fibonacci;
    int fib_0;
    int fib_1 = -1;
    int fib_2 = 1;

    int prime_number;
    int prime = 1;

    int decimal;
    int bit;
    int binary = 0;

    printf("This is the Main Menu for all the Iteration Coding Projects!\n");
    printf("[ Main Menu:                                                   ]\n");
    printf("[ 0 - Exit!                                                    ]\n");
    printf("[ 1 - Print Names.                                             ]\n");
    printf("[ 2 - Print Number 1 to 5.                                     ]\n");
    printf("[ 3 - Print Even Number 1 to N.                                ]\n");
    printf("[ 4 - Print Even Number N to M.                                ]\n");
    printf("[ 5 - Print N and M Odd Number Sum.                            ]\n");
    printf("[ 6 - Number Factorial.                                        ]\n");
    printf("[ 7 - Number Digits Sum.                                       ]\n");
    printf("[ 8 - Fibonacci Series.                                        ]\n");
    printf("[ 9 - Prime Numbers.                                           ]\n");
    printf("[10 - Decimal to Binary.                                       ]\n");

    do {
        printf("\n");
        printf("================================================================\n");
        printf("Enter a number: ");
        scanf("%d", &choice);
        printf("================================================================\n");
        printf("\n");

        switch (choice) {
        case 1:
            printf("1 - Print Names.\n\n");

            for (int i = 0; i < 5; i++) {
                printf("%s \n", name);
            }

            printf("\n");
            break;

        case 2:
            printf("2 - Print Number 1 to 5.\n\n");

            for (int i = 1; i <= 5; i++) {
                printf("%d \n", i);
            }

            printf("\n");
            break;

        case 3:
            printf("3 - Print Even Number 1 to N.\n\n");

            printf("Enter a number: ");
            scanf("%d", &thrid_menu_even_limit);

            printf("\nEven numbers from 1 to %d: \n", thrid_menu_even_limit);
            for (int i = 1; i <= thrid_menu_even_limit; i++) {
                if (i % 2 == 0) {
                    printf("%d ", i);
                }
            }

            printf("\n");
            break;

        case 4:
            printf("4 - Print Even Number N to M.\n\n");

            printf("Enter the smallest number: ");
            scanf("%d", &fourth_menu_min_limit);

            printf("Enter the largest number: ");
            scanf("%d", &fourth_menu_max_limit);

            printf("\nEven numbers from %d to %d: \n", fourth_menu_min_limit, fourth_menu_max_limit);
            for (int i = fourth_menu_min_limit; i <= fourth_menu_max_limit; i++) {
                if (i % 2 == 0) {
                    printf("%d ", i);
                }
            }

            printf("\n");
            break;

        case 5:
            printf("5 - Print N and M Odd Number Sum.\n\n");

            printf("Enter the smallest number: ");
            scanf("%d", &fifth_menu_min_limit);

            printf("Enter the largest number: ");
            scanf("%d", &fifth_menu_max_limit);

            printf("\nOdd numbers from %d to %d: \n", fifth_menu_min_limit, fifth_menu_max_limit);
            for (int minimum = fifth_menu_min_limit; minimum <= fifth_menu_max_limit; minimum++) {
                if (minimum % 2 != 0) {
                    printf("%d ", minimum);
                    odd_numbers_sum = odd_numbers_sum + minimum;
                }
            }

            printf("\nSum: %d \n", odd_numbers_sum);
            printf("\n");
            break;

        case 6:
            printf("6 - Number Factorial.\n\n");

            printf("Enter a number: ");
            scanf("%d", &factorial_limit);

            for (int i = 1; i <= factorial_limit; i++) {
                factorial = factorial * i;
            }
            printf("Factorial: %d", factorial);
            printf("\n");
            break;

        case 7:
            printf("7 - Number Digits Sum.\n\n");
    
            printf("Enter a number: ");
            scanf("%d", &digit_input);

            for (int digit; digit_input != 0; digit = digit + digit_sum) {
                digit = digit_input % 10;
                digit_input = digit_input / 10;
                digit_sum = digit_sum + digit;
            }
            printf("Sum: %d \n", digit_sum);
            printf("\n");
            break;

        case 8:
            printf("8 - Fibonacci Series.\n\n");

            printf("Enter a number: ");
            scanf("%d", &fibonacci);

            int fib = fibonacci;
            printf("The Fibonacci Series: \n");
            do {
                fib_0 = fib_1 + fib_2;
                fib_1 = fib_2;
                fib_2 = fib_0;
                printf("%d ", fib_0);
                fibonacci--;
            } while (fibonacci > 0);

            printf("\nThe %dth Term: %d \n", fib, fib_0);
            printf("\n");
            break;

        case 9:
            printf("9 - Prime Numbers.\n\n");

            printf("Enter a number: ");
            scanf("%d", &prime_number);

            if (prime_number < 2) {
                prime = 0;
            }
            else {
                for (int flag = 2; flag * flag <= prime_number; flag++) {
                    if (prime_number % flag == 0) {
                        prime = 0;
                        break;
                    }
                }
            }

            if (prime) {
                printf("%d is a prime number! \n", prime_number);
            }
            else {
                printf("%d is not a prime number! \n", prime_number);
            }
            printf("\n");
            break;

        case 10:
            printf("10 - Decimal to Binary.\n\n");

            printf("Enter a number: ");
            scanf("%d", &decimal);

            for (int place = 1; decimal > 0; place = place * 10) {
                bit = decimal % 2;
                binary = bit * place + binary;
                decimal = decimal / 2;
            }
            printf("Binary : %d \n", binary);
            printf("\n");
            break;

        case 0:
            printf("\n --- Exited! --- \n\n");
            break;

        default:
            printf("\n --- Invalid Input! --- \n\n");
            break;
        }

    } while (choice != 0);

    return 0;
}
