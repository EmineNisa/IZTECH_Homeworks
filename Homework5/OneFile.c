#include <stdio.h>
#include <string.h>  // for strlen

#define SIZE 65

int binaryToDecimal(char bin[], int length);
int octalToDecimal(char oct[], int length);
void decimalToBinary(int dec, char bin[]);
void decimalToOctal(int dec, char oct[]);

int main(void) {
    int inChoice, outChoice;
    char input[SIZE];
    int decimalValue;
    char result[SIZE];

    printf("=====Number System Converter=====\n");
    printf("1) Binary\n");
    printf("2) Decimal\n");
    printf("3) Octal\n");

    printf("\nEnter input base (1-3): ");
    scanf("%d", &inChoice);

    printf("Enter output base (1-3): ");
    scanf("%d", &outChoice);

    printf("Enter the number: ");
    scanf("%s", input);

    // Find the length of the input string using strlen
    int length = (int)strlen(input);

    // Step 1: convert the input number to decimal
    switch (inChoice) {
        case 1: // Binary input
            decimalValue = binaryToDecimal(input, length);
            break;
        case 2: // Decimal input (string to int)
            sscanf(input, "%d", &decimalValue);
            break;
        case 3: // Octal input
            decimalValue = octalToDecimal(input, length);
            break;
        default:
            printf("Invalid input base selection.\n");
            return 1;
    }

    // Step 2: convert the decimal value to the desired output base
    switch (outChoice) {
        case 1: // Convert decimal to binary
            decimalToBinary(decimalValue, result);
            printf("Result (Binary): %s\n", result);
            break;
        case 2: // Decimal to decimal (print as is)
            printf("Result (Decimal): %d\n", decimalValue);
            break;
        case 3: // Convert decimal to octal
            decimalToOctal(decimalValue, result);
            printf("Result (Octal): %s\n", result);
            break;
        default:
            printf("Invalid output base selection.\n");
            return 1;
    }

    return 0;
}

// Convert binary string (array) to decimal integer
int binaryToDecimal(char bin[], int length) {
    int value = 0;
    int i;

    for (i = 0; i < length; i++) {
        if (bin[i] != '0' && bin[i] != '1') {
            printf("Invalid binary digit: %c\n", bin[i]);
            return 0;
        }
        value = value * 2 + (bin[i] - '0');
    }
    return value;
}

// Convert octal string (array) to decimal integer
int octalToDecimal(char oct[], int length) {
    int value = 0;
    int i;

    for (i = 0; i < length; i++) {
        if (oct[i] < '0' || oct[i] > '7') {
            printf("Invalid octal digit: %c\n", oct[i]);
            return 0;
        }
        value = value * 8 + (oct[i] - '0');
    }
    return value;
}

// Convert decimal integer to binary string (array)
void decimalToBinary(int dec, char bin[]) {
    int i = 0;
    int j;
    char temp;

    if (dec == 0) {
        bin[0] = '0';
        bin[1] = '\0';
        return;
    }

    while (dec > 0) {
        bin[i] = (dec % 2) + '0';
        i++;
        dec = dec / 2;
    }
    bin[i] = '\0';

    // Reverse the string to get the correct order
    for (j = 0; j < i / 2; j++) {
        temp = bin[j];
        bin[j] = bin[i - 1 - j];
        bin[i - 1 - j] = temp;
    }
}

// Convert decimal integer to octal string (array)
void decimalToOctal(int dec, char oct[]) {
    int i = 0;
    int j;
    char temp;

    if (dec == 0) {
        oct[0] = '0';
        oct[1] = '\0';
        return;
    }

    while (dec > 0) {
        oct[i] = (dec % 8) + '0';
        i++;
        dec = dec / 8;
    }
    oct[i] = '\0';

    // Reverse the string to get the correct order
    for (j = 0; j < i / 2; j++) {
        temp = oct[j];
        oct[j] = oct[i - 1 - j];
        oct[i - 1 - j] = temp;
    }
}