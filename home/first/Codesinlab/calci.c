#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void showMenu() {
    printf("\n--- Scientific Calculator ---\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Sine (sin)\n");
    printf("6. Cosine (cos)\n");
    printf("7. Tangent (tan)\n");
    printf("8. Logarithm (log base 10)\n");
    printf("9. Natural Logarithm (ln)\n");
    printf("10. Exponentiation (power)\n");
    printf("11. Square Root\n");
    printf("12. Exit\n");
    printf("Select an option: ");
}

int main() {
    int choice;
    double num1, num2, result;

    do {
        showMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1: // Addition
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = num1 + num2;
                printf("Result: %.2lf\n", result);
                break;
            case 2: // Subtraction
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = num1 - num2;
                printf("Result: %.2lf\n", result);
                break;
            case 3: // Multiplication
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = num1 * num2;
                printf("Result: %.2lf\n", result);
                break;
            case 4: // Division
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                if (num2 != 0) {
                    result = num1 / num2;
                    printf("Result: %.2lf\n", result);
                } else {
                    printf("Error: Division by zero is not allowed.\n");
                }
                break;
            case 5: // Sine
                printf("Enter an angle in degrees: ");
                scanf("%lf", &num1);
                result = sin(num1 * M_PI / 180.0);
                printf("Result: %.2lf\n", result);
                break;
            case 6: // Cosine
                printf("Enter an angle in degrees: ");
                scanf("%lf", &num1);
                result = cos(num1 * M_PI / 180.0);
                printf("Result: %.2lf\n", result);
                break;
            case 7: // Tangent
                printf("Enter an angle in degrees: ");
                scanf("%lf", &num1);
                result = tan(num1 * M_PI / 180.0);
                printf("Result: %.2lf\n", result);
                break;
            case 8: // Logarithm (base 10)
                printf("Enter a number: ");
                scanf("%lf", &num1);
                if (num1 > 0) {
                    result = log10(num1);
                    printf("Result: %.2lf\n", result);
                } else {
                    printf("Error: Logarithm of non-positive numbers is undefined.\n");
                }
                break;
            case 9: // Natural Logarithm (ln)
                printf("Enter a number: ");
                scanf("%lf", &num1);
                if (num1 > 0) {
                    result = log(num1);
                    printf("Result: %.2lf\n", result);
                } else {
                    printf("Error: Natural logarithm of non-positive numbers is undefined.\n");
                }
                break;
            case 10: // Exponentiation
                printf("Enter base and exponent: ");
                scanf("%lf %lf", &num1, &num2);
                result = pow(num1, num2);
                printf("Result: %.2lf\n", result);
                break;
            case 11: // Square Root
                printf("Enter a number: ");
                scanf("%lf", &num1);
                if (num1 >= 0) {
                    result = sqrt(num1);
                    printf("Result: %.2lf\n", result);
                } else {
                    printf("Error: Square root of negative numbers is undefined.\n");
                }
                break;
            case 12: // Exit
                printf("Exiting the calculator. Goodbye!\n");
                break;
            default:
                printf("Invalid option. Please try again.\n");
        }
    } while (choice != 12);

    return 0;
}
