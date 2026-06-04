#include <stdio.h>

int main() {

    // Print table header
    printf("%-8s %-8s\n", "Celsius", "Fahrenheit");
    printf("-------- ----------\n");

    // Loop from 0°C to 100°C with a step of 1°C
    for (int c = 0; c <= 100; c++) {

        // Convert Celsius to Fahrenheit using the formula F = (C × 9 / 5) + 32
        // The value 9.0 is used to ensure floating-point arithmetic
        float f = (c * 9.0 / 5.0) + 32;

        // Print the values in aligned columns
        printf("%-8d %-8.1f\n", c, f);
    }

    return 0;
}