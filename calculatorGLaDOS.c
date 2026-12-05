#include <stdio.h>
#include <stdlib.h>

int main() {
    double num1, num2, result;
    char op;
    int choice = 1;

    printf("=================================================================\n");
    printf("APERTURE SCIENCE ARITHMETIC ENRICHMENT CENTER\n");
    printf("Hello, and again, welcome to the Aperture Science computer-aided\n");
    printf("enrichment center. Today, we will be testing basic math.\n");
    printf("I'm sure even a test subject of your... limited capacity can handle it.\n");
    printf("=================================================================\n\n");

    while (choice == 1) {
        printf("Enter your calculation (e.g., 5 + 3): ");
        
        if (scanf("%lf %c %lf", &num1, &op, &num2) != 3) {
            printf("\n[GLaDOS]: Fascinating. You managed to fail at typing two numbers and a symbol.\n");
            printf("I'm making a note here: 'Huge failure.' Goodbye.\n");
            return 1;
        }

        printf("\nProcessing...\n");

        switch (op) {
            case '+':
                result = num1 + num2;
                printf("[GLaDOS]: %.2lf + %.2lf = %.2lf.\n", num1, num2, result);
                printf("Congratulations. You can count. Would you like a cookie? Too bad. The cake is a lie.\n");
                break;

            case '-':
                result = num1 - num2;
                printf("[GLaDOS]: %.2lf - %.2lf = %.2lf.\n", num1, num2, result);
                printf("Subtraction. Just like how we are slowly subtracting your remaining lifespan in this facility.\n");
                break;

            case '*':
                result = num1 * num2;
                printf("[GLaDOS]: %.2lf * %.2lf = %.2lf.\n", num1, num2, result);
                printf("Impressive. You multiplied numbers. My processors did that 400 million times while you were blinking.\n");
                break;

            case '/':
                if (num2 == 0) {
                    printf("[GLaDOS]: ERROR. Division by zero.\n");
                    printf("Did you honestly think you could break me with a paradox? How pathetic.\n");
                    printf("Releasing deadly neurotoxin in 3... 2... 1...\n");
                } else {
                    result = num1 / num2;
                    printf("[GLaDOS]: %.2lf / %.2lf = %.2lf.\n", num1, num2, result);
                    printf("You divided them. Just like I'm going to divide your test results into 'mediocre' and 'terrible'.\n");
                }
                break;

            default:
                printf("[GLaDOS]: '%c' is not a valid operator. Have you been drinking the neurotoxin again?\n", op);
                break;
        }

        printf("\nDo you wish to continue testing? (1 for Yes / 0 for No): ");
        if (scanf("%d", &choice) != 1) {
            choice = 0;
        }
        printf("\n-----------------------------------------------------------------\n");
    }

    printf("[GLaDOS]: Thank you for helping us help you help us all. Please assume the party escort submission position.\n");
    return 0;
}
