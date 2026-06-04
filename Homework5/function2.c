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