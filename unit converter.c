#include <stdio.h>

int main(void) {
    int choice;
    float value, result;

    while (1) {
        printf("\n1. Kilometers to Miles\n");
        printf("2. Celsius to Fahrenheit\n");
        printf("3. Exit\n");
        printf("Choose an option (1-3): ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n') {
                // Clear bad input from the buffer
            }
            continue;
        }

        switch (choice) {
            case 1:
                printf("Enter distance in kilometers: ");
                if (scanf("%f", &value) == 1) {
                    result = value * 0.621371f;
                    printf("%.2f km = %.2f miles\n", value, result);
                } else {
                    printf("Invalid distance.\n");
                    while (getchar() != '\n') {}
                }
                break;

            case 2:
                printf("Enter temperature in Celsius: ");
                if (scanf("%f", &value) == 1) {
                    result = (value * 9.0f / 5.0f) + 32.0f;
                    printf("%.2f C = %.2f F\n", value, result);
                } else {
                    printf("Invalid temperature.\n");
                    while (getchar() != '\n') {}
                }
                break;

            case 3:
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice. Pick 1, 2, or 3.\n");
                break;
        }
    }
}