#include <stdio.h>

int main(void) {
    int choice;
    char again;

    do {
        /* Display Menu */
        printf("\n===== UNIT CONVERTER =====\n");
        printf("1. Fahrenheit  -> Centigrade\n");
        printf("2. Centimetres -> Millimetres\n");
        printf("3. Kilograms   -> Pounds\n");
        printf("4. Kilometres  -> Miles\n");
        printf("5. Litres      -> Gallons\n");
        printf("6. Exit\n");
        printf("Enter your choice (1-6): ");

        /* Validate that the input is actually a number */
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n');   /* clear bad input from buffer */
            continue;
        }

        double input, result;

        switch (choice) {
            case 1:
                printf("Enter temperature in Fahrenheit: ");
                scanf("%lf", &input);
                result = (input - 32) * 5.0 / 9.0;
                printf("%.2f F = %.2f C\n", input, result);
                break;

            case 2:
                printf("Enter length in Centimetres: ");
                scanf("%lf", &input);
                result = input * 10.0;
                printf("%.2f cm = %.2f mm\n", input, result);
                break;

            case 3:
                printf("Enter weight in Kilograms: ");
                scanf("%lf", &input);
                result = input * 2.20462;
                printf("%.2f kg = %.2f lb\n", input, result);
                break;

            case 4:
                printf("Enter distance in Kilometres: ");
                scanf("%lf", &input);
                result = input * 0.621371;
                printf("%.2f km = %.2f miles\n", input, result);
                break;

            case 5:
                printf("Enter volume in Litres: ");
                scanf("%lf", &input);
                result = input * 0.264172;
                printf("%.2f L = %.2f gallons\n", input, result);
                break;

            case 6:
                printf("Exiting program. Goodbye!\n");
                break;

            default:
                printf("Invalid choice. Please select between 1 and 6.\n");
        }

        if (choice == 6) {
            break;
        }

        /* Ask whether to continue */
        printf("Convert again? (y/n): ");
        while (getchar() != '\n');      /* clear leftover newline from scanf */
        scanf(" %c", &again);

    } while (again == 'y' || again == 'Y');

    printf("Program ended.\n");
    return 0;
}
