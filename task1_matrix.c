#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    char a[3][4];
    int count = 0;
    int choice;

    srand((unsigned)time(NULL));

    do {
        printf("\n===== MENU =====\n");
        printf("1. Generate matrix\n");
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
        case 1:
            count = 0;
            printf("\nGenerated matrix:\n");

            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 4; j++) {
                    a[i][j] = (char)(rand() % 95 + 32);
                    printf("%c  ", a[i][j]);

                    if (a[i][j] == '@') {
                        count++;
                    }
                }
                printf("\n");
            }

            printf("\nNumber of @ symbols: %d\n", count);
            break;

        case 2:
            printf("Program finished.\n");
            break;

        default:
            printf("Invalid choice!\n");
        }
    } while (choice != 2);

    return 0;
}
