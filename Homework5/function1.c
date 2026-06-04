#include <stdio.h>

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