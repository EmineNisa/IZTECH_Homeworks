#include <stdio.h>

int main() {

    // Table header at the very top
    printf("+------------+------------+\n");
    printf("|  Celsius   | Fahrenheit |\n");
    printf("+------------+------------+\n");

    // Array to store Celsius/Fahrenheit (121 rows for all steps)
    double data[121][2];
    int j = 0;

    // Generate data
    for (double c = 0.0; c <= 100.0; ) {
        data[j][0] = c;                  // Celsius
        data[j][1] = (c * 9.0 / 5.0) + 32; // Fahrenheit
        j++;
        
        if (c >= 30.0 && c < 50.0)
            c += 0.5;
        else
            c += 1.0; // Increment logic
    }

    // Print data
    for (int i = 0; i < j; i++)
        printf("|   %-6.1f   |   %-6.1f   |\n", data[i][0], data[i][1]);

    // Table footer
    printf("+------------+------------+\n");

    return 0;
}