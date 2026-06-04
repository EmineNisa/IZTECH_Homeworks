#include <stdio.h>

/* Constants */
#define RHO 1000      // Density of water (kg/m^3)
#define G 9.81        // Gravity acceleration (m/s^2)

/* Function to calculate hydropower */
double calculatePower(double Q, double H){
    return RHO * G * Q * H;
}

int main(){

    double Q;   // Flow rate (m^3/s)
    double H;   // Head height (m)
    double P;   // Power (W)

    printf("Hydropower Calculation Program\n");

    printf("Enter water flow rate (m^3/s): ");
    scanf("%lf", &Q);

    printf("Enter head height (m): ");
    scanf("%lf", &H);

    P = calculatePower(Q, H);

    printf("Generated Hydropower: %.2f Watts\n", P);

    return 0;
}