// Make a main menu for all the iteration codes.

#include <iostream>
using namespace std;

int main()
{
    // Variables Initialization and declaration
    int choice;

    string name = "Marco D. Reli";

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

    cout << "This is the Main Menu for all the Iteration Coding Projects!" << endl;
    cout << "[ Main Menu:                                                   ]" << endl;
    cout << "[ 0 - Exit!                                                    ]" << endl;
    cout << "[ 1 - Print Names.                                             ]" << endl;
    cout << "[ 2 - Print Number 1 to 5.                                     ]" << endl;
    cout << "[ 3 - Print Even Number 1 to N.                                ]" << endl;
    cout << "[ 4 - Print Even Number N to M.                                ]" << endl;
    cout << "[ 5 - Print N and M Odd Number Sum.                            ]" << endl;
    cout << "[ 6 - Number Factorial.                                        ]" << endl;
    cout << "[ 7 - Number Digits Sum.                                       ]" << endl;
    cout << "[ 8 - Fibonacci Series.                                        ]" << endl;
    cout << "[ 9 - Prime Numbers.                                           ]" << endl;
    cout << "[10 - Decimal to Binary.                                       ]" << endl << endl;

    do {
        cout << " " << endl;
        cout << "================================================================" << endl;
        cout << "Enter a number: ";
        cin >> choice;
        cout << "================================================================" << endl;
        cout << " " << endl;

        switch (choice) {
        case 1:
            cout << "1 - Print Names." << endl;

            for (int i = 0; i < 5; i++) {
                cout << name << endl;
            }
            cout << endl;
            break;

        case 2:
            cout << "2 - Print Number 1 to 5." << endl;

            for (int i = 1; i <= 5; i++) {
                cout << i << endl;
            }
            cout << endl;
            break;

        case 3:
            cout << "3 - Print Even Number 1 to N." << endl;

            cout << "Enter a number: ";
            cin >> thrid_menu_even_limit;

            cout << endl << "Even numbers from 1 to " << thrid_menu_even_limit << ":" << endl;
            for (int i = 1; i <= thrid_menu_even_limit; i++) {
                if (i % 2 == 0) {
                    cout << i << "  ";
                }
            }
            cout << endl << endl;
            break;

        case 4:
            cout << "4 - Print Even Number N to M." << endl;

            cout << "Enter the smallest number: ";
            cin >> fourth_menu_min_limit;
            cout << "Enter the largest number: ";
            cin >> fourth_menu_max_limit;

            cout << endl << "Even numbers from " << fourth_menu_min_limit << " to " << fourth_menu_max_limit << ":" << endl;
            for (int i = fourth_menu_min_limit; i <= fourth_menu_max_limit; i++) {
                if (i % 2 == 0) {
                    cout << i << "  ";
                }
            }
            cout << endl << endl;
            break;

        case 5:
            cout << "5 - Print N and M Odd Number Sum." << endl;

            cout << "Enter the smallest number: ";
            cin >> fifth_menu_min_limit;
            cout << "Enter the largest number: ";
            cin >> fifth_menu_max_limit;

            cout << endl << "Odd numbers from " << fifth_menu_min_limit << " to " << fifth_menu_max_limit << ":" << endl;
            for (int minimum = fifth_menu_min_limit; minimum <= fifth_menu_max_limit; minimum++) {
                if (minimum % 2 != 0) {
                    cout << minimum << "  ";
                    odd_numbers_sum = odd_numbers_sum + minimum;
                }
            }
            cout << endl << "Sum: " << odd_numbers_sum << endl;
            cout << endl;
            break;

        case 6:
            cout << "6 - Number Factorial." << endl;

            cout << "Enter a number: ";
            cin >> factorial_limit;

            for (int i = 1; i <= factorial_limit; i++) {
                factorial = factorial * i;
            }
            cout << "Factorial: " << factorial << endl;
            cout << endl;
            break;

        case 7:
            cout << "7 - Number Digits Sum." << endl;
    
            cout << "Enter a number: ";
            cin >> digit_input;

            for (int digit; digit_input != 0; digit = digit + digit_sum) {
                digit = digit_input % 10;
                digit_input = digit_input / 10;
                digit_sum = digit_sum + digit;
            }
            cout << "Sum: " << digit_sum << endl;
            cout << endl;
            break;

        case 8:
            cout << "8 - Fibonacci Series." << endl;

            cout << "Enter a number: ";
            cin >> fibonacci;

            cout << "The Fibonacci Series: ";
            do {
                fib_0 = fib_1 + fib_2;
                fib_1 = fib_2;
                fib_2 = fib_0;
                cout << fib_0 << "  ";
                fibonacci--;
            } while (fibonacci > 0);
            cout << endl << endl;
            break;

        case 9:
            cout << "9 - Prime Numbers." << endl;

            cout << "Enter a number: ";
            cin >> prime_number;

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
                cout << prime_number << " is a prime number!" << endl;
            }
            else {
                cout << prime_number << " is not a prime number!" << endl;
            }
            cout << endl;
            break;

        case 10:
            cout << "10 - Decimal to Binary." << endl;

            cout << "Enter a number: ";
            cin >> decimal;

            for (int place = 1; decimal > 0; place = place * 10) {
                bit = decimal % 2;
                binary = bit * place + binary;
                decimal = decimal / 2;
            }
            cout << "Binary : " << binary << endl;
            cout << endl;
            break;

        case 0:
            cout << "Exited!" << endl << endl;
            break;

        default:
            cout << "Invalid Input!" << endl << endl;
            break;
        }
    } while (choice != 0);

    return 0;
}
