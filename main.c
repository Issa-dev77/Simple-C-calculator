
#include <stdio.h>

int main() {

    // Simple C Calculator - Version 1.1

    printf("============================\n");
    printf("       C CALCULATOR         \n");
    printf("============================\n");

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Exit\n");

    int operation;

    do {
        printf("\nChoose an operation: ");
        scanf("%d", &operation);

        if (operation == 5) {
            printf("Thank you for using the calculator!\n");
        }

        else if (operation < 1 || operation > 5) {
            printf("Invalid choice!\n");
        }

        else {
            double a, b;

            printf("Enter first number: ");
            scanf("%lf", &a);

            printf("Enter second number: ");
            scanf("%lf", &b);

            if (operation == 1) {
                printf("Result: %.2f\n", a + b);
            }

            else if (operation == 2) {
                printf("Result: %.2f\n", a - b);
            }

            else if (operation == 3) {
                printf("Result: %.2f\n", a * b);
            }

            else if (operation == 4) {
                if (b == 0) {
                    printf("MATH ERROR!\n");
                }
                else {
                    printf("Result: %.2f\n", a / b);
                }
            }
        }

    } while (operation != 5);

    return 0;
}
