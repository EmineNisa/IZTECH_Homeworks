#include <stdio.h>
#include <string.h>

#define SIZE 65

// Function prototypes
int binaryToDecimal(char bin[], int length);
int decimalToBinary(int dec, char bin[]);
int octalToDecimal(char oct[], int length);
int decimalToOctal(int dec, char oct[]);
int binaryToOctal(char bin[], char oct[]);
int octalToBinary(char oct[], char bin[]);

int main(void) {
    int inChoice, outChoice;
    char input[SIZE];
    char result[SIZE];
    int decimalValue;
    int length;

    printf("=====Number System Converter=====\n");
    printf("1) Binary\n");
    printf("2) Decimal\n");
    printf("3) Octal\n\n");

    printf("Enter input base (1–3): ");
    scanf("%d", &inChoice);

    printf("Enter output base (1–3): ");
    scanf("%d", &outChoice);

    printf("Enter the number: ");
    scanf("%s", input);

    length = (int)strlen(input);

    // Handle all 6 possible conversion pairs
    if (inChoice == 1 && outChoice == 2) {
        // Binary -> Decimal
        decimalValue = binaryToDecimal(input, length);
        printf("Result (Decimal): %d\n", decimalValue);
    }
    else if (inChoice == 2 && outChoice == 1) {
        // Decimal -> Binary
        sscanf(input, "%d", &decimalValue);
        decimalToBinary(decimalValue, result);
        printf("Result (Binary): %s\n", result);
    }
    else if (inChoice == 3 && outChoice == 2) {
        // Octal -> Decimal
        decimalValue = octalToDecimal(input, length);
        printf("Result (Decimal): %d\n", decimalValue);
    }
    else if (inChoice == 2 && outChoice == 3) {
        // Decimal -> Octal
        sscanf(input, "%d", &decimalValue);
        decimalToOctal(decimalValue, result);
        printf("Result (Octal): %s\n", result);
    }
    else if (inChoice == 1 && outChoice == 3) {
        // Binary -> Octal
        binaryToOctal(input, result);
        printf("Result (Octal): %s\n", result);
    }
    else if (inChoice == 3 && outChoice == 1) {
        // Octal -> Binary
        octalToBinary(input, result);
        printf("Result (Binary): %s\n", result);
    }
    else if (inChoice == outChoice) {
        // Same base: print the input as it is
        printf("Result: %s\n", input);
    }
    else {
        printf("Invalid base selection.\n");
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

// Convert decimal integer to binary string (array)
int decimalToBinary(int dec, char bin[]) {
    int i = 0;
    int j;
    char temp;

    if (dec == 0) {
        bin[0] = '0';
        bin[1] = '\0';
        return 1;
    }

    if (dec < 0) {
        printf("Negative numbers are not supported.\n");
        bin[0] = '\0';
        return 0;
    }

    while (dec > 0 && i < SIZE - 1) {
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

    return i; // length of the binary string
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

// Convert decimal integer to octal string (array)
int decimalToOctal(int dec, char oct[]) {
    int i = 0;
    int j;
    char temp;

    if (dec == 0) {
        oct[0] = '0';
        oct[1] = '\0';
        return 1;
    }

    if (dec < 0) {
        printf("Negative numbers are not supported.\n");
        oct[0] = '\0';
        return 0;
    }

    while (dec > 0 && i < SIZE - 1) {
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

    return i; // length of the octal string
}

// Convert binary string directly to octal string
int binaryToOctal(char bin[], char oct[]) {
    int i, length;
    int value = 0;
    int groupSize;
    int octIndex = 0;

    length = (int)strlen(bin);

    // Process from right to left in groups of 3 bits
    i = length;
    while (i > 0 && octIndex < SIZE - 1) {
        value = 0;
        groupSize = 0;

        // Take up to 3 bits
        while (groupSize < 3 && i > 0) {
            i--;
            if (bin[i] != '0' && bin[i] != '1') {
                printf("Invalid binary digit: %c\n", bin[i]);
                oct[0] = '\0';
                return 0;
            }
            value = value + (bin[i] - '0') * (1 << groupSize);
            groupSize++;
        }

        oct[octIndex] = (char)(value + '0');
        octIndex++;
    }

    oct[octIndex] = '\0';

    // Reverse the octal string
    for (i = 0; i < octIndex / 2; i++) {
        char temp = oct[i];
        oct[i] = oct[octIndex - 1 - i];
        oct[octIndex - 1 - i] = temp;
    }

    return octIndex;
}

// Convert octal string directly to binary string
int octalToBinary(char oct[], char bin[]) {
    int i, j;
    int length = (int)strlen(oct);
    int binIndex = 0;

    for (i = 0; i < length && binIndex < SIZE - 1; i++) {
        char c = oct[i];

        if (c < '0' || c > '7') {
            printf("Invalid octal digit: %c\n", c);
            bin[0] = '\0';
            return 0;
        }

        // Convert each octal digit to 3 binary digits
        int digit = c - '0';
        for (j = 2; j >= 0 && binIndex < SIZE - 1; j--) {
            bin[binIndex] = ((digit >> j) & 1) + '0';
            binIndex++;
        }
    }

    bin[binIndex] = '\0';

    // Remove leading zeros (keep at least one digit)
    i = 0;
    while (i < binIndex - 1 && bin[i] == '0') {
        i++;
    }

    if (i > 0) {
        int k = 0;
        while (i < binIndex) {
            bin[k] = bin[i];
            k++;
            i++;
        }
        bin[k] = '\0';
        binIndex = k;
    }

    return binIndex;
}