#include <stdio.h>

int main() {
    // Table header
    printf("+------------+------------+\n");
    printf("|  Celsius   | Fahrenheit |\n");
    printf("+------------+------------+\n");

    // Loop from 0.0 to 100.0
    for (double c = 0.0; c <= 100.0; ) {
        double f = (c * 9.0 / 5.0) + 32;   // Convert to Fahrenheit
        printf("| %-10.1f | %-10.1f |\n", c, f);  // Print row

        // Increment: 0.5 step for 30–50, else 1.0
       if (c >= 30.0 && c < 50.0)
            c += 0.5;
        else
            c += 1.0;
    }

    // Table footer
    printf("+------------+------------+\n");

    return 0;
}