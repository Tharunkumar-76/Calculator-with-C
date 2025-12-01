#include <stdio.h>
#include <stdlib.h>

int main() {
    char operator;
    double num1, num2, result;
    int keepRunning = 1;

    printf("Simple Calculator in C\n");
    printf("----------------------\n");

    while (keepRunning) {
        printf("\nEnter an operator (+, -, *, /) or 'q' to quit: ");
        scanf(" %c", &operator);

        if (operator == 'q' || operator == 'Q') {
            printf("Exiting calculator. Goodbye!\n");
            break;
        }

        printf("Enter two operands: ");
        if (scanf("%lf %lf", &num1, &num2) != 2) {
            printf("Invalid input. Please enter numbers.\n");
            // Clear input buffer
            while(getchar() != '\n');
            continue;
        }

        switch (operator) {
            case '+':
                result = num1 + num2;
                printf("%.2lf + %.2lf = %.2lf\n", num1, num2, result);
                break;
            case '-':
                result = num1 - num2;
                printf("%.2lf - %.2lf = %.2lf\n", num1, num2, result);
                break;
            case '*':
                result = num1 * num2;
                printf("%.2lf * %.2lf = %.2lf\n", num1, num2, result);
                break;
            case '/':
                if (num2 != 0) {
                    result = num1 / num2;
                    printf("%.2lf / %.2lf = %.2lf\n", num1, num2, result);
                } else {
                    printf("Error! Division by zero.\n");
                }
                break;
            default:
                printf("Error! Operator is not correct\n");
        }
    }

    return 0;
}
