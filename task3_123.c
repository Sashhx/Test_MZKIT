#include <stdio.h>

int main(void) {
    char str[256];
    int choice;
    int count;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Enter string and count spaces\n");
        printf("2. Exit\n");
        printf("Your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
                /* Clear the input line. */
            }
            choice = 0;
            continue;
        }

        switch (choice) {
        case 1: {
            count = 0;
            int ch;

            /* Remove the newline left by scanf. */
            while ((ch = getchar()) != '\n' && ch != EOF) {
                /* Clear the input line. */
            }

            printf("\nEnter a string:\n");
            if (fgets(str, sizeof(str), stdin) == NULL) {
                printf("Input error.\n");
                break;
            }

            printf("Your string: %s", str);

            for (int i = 0; str[i] != '\0'; i++) {
                if (str[i] == ' ') {
                    count++;
                }
            }

            if (count > 0) {
                printf("\nThe string contains spaces.\n");
                printf("Number of spaces: %d\n", count);
            } else {
                printf("\nThe string does not contain spaces.\n");
            }
            break;
        }

        case 2:
            printf("Program finished.\n");
            break;

        default:
            printf("Invalid choice!\n");
        }
    } while (choice != 2);

    return 0;
}
