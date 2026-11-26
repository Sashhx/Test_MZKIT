#include <stdio.h>

int isPrime(long long number) {
    if (number < 2) {
        return 0;
    }

    for (long long i = 2; i <= number / i; i++) {
        if (number % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    int choice;
    long long number;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Check whether a number is prime\n");
        printf("2. Exit\n");
        printf("Your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Enter 1 or 2.\n");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
                /* Clear invalid input. */
            }
            continue;
        }

        switch (choice) {
        case 1:
            printf("Enter an integer: ");

            if (scanf("%lld", &number) != 1) {
                printf("Invalid number.\n");
                int ch;
                while ((ch = getchar()) != '\n' && ch != EOF) {
                    /* Clear invalid input. */
                }
                break;
            }

            if (isPrime(number)) {
                printf("%lld is a prime number.\n", number);
            } else {
                printf("%lld is not a prime number.\n", number);
            }
            break;

        case 2:
            printf("Program finished.\n");
            break;

        default:
            printf("Invalid choice. Select 1 or 2.\n");
        }

    } while (choice != 2);

    return 0;
}
