#include <stdio.h>

// Constants
const double K = 8.9875517923e9;
const double EPSILON_0 = 8.8541878128e-12;

// Function Prototypes
void show_menu();
void show_help();
void detailed_help(int topic);
int continue_prompt();

void calculate_electric_field();
void calculate_electric_potential();
void calculate_capacitance();
void calculate_capacitor_energy();
void calculate_coulomb_force();

int main() {
    int choice;

    while (1) {

        show_menu();

        printf("Select an option (0-6): ");
        scanf("%d", &choice);

        if (choice == 0) {
            printf("\nThank you for using Physics Exam Helper. Good luck on your exam!\n");
            break;
        }

        switch (choice) {

            case 1:
                calculate_electric_field();
                break;

            case 2:
                calculate_electric_potential();
                break;

            case 3:
                calculate_capacitance();
                break;

            case 4:
                calculate_capacitor_energy();
                break;

            case 5:
                calculate_coulomb_force();
                break;

            case 6:
                show_help();
                break;

            default:
                printf("Invalid selection. Please choose between 0 and 6.\n");
                break;
        }

            if (continue_prompt() == 0) {
                printf("\nThank you for using Physics Exam Helper. Good luck on your exam!\n");
                break;
            }
    }

    return 0;
}

// Home page menu
void show_menu() {
    printf("\n====================================\n");
    printf("        PHYSICS EXAM HELPER\n");
    printf("====================================\n");
    printf("1. Electric Field Calculation\n");
    printf("2. Electric Potential Calculation\n");
    printf("3. Capacitance Calculation\n");
    printf("4. Capacitor Energy Calculation\n");
    printf("5. Coulomb Force Calculation\n");
    printf("6. Help Menu\n");
    printf("0. Exit\n");
    printf("====================================\n");
}

// Select to continue or exit
int continue_prompt() {
    char answer;

    while (1) {
        printf("\nDo you want to continue? (y/n): ");
        scanf(" %c", &answer);

        if (answer == 'y' || answer == 'Y')
            return 1;
        else if (answer == 'n' || answer == 'N')
            return 0;
        else
            printf("Invalid input. Please enter y or n.\n");
    }
}

// Help menu with detailed explanations for each topic
void show_help() {
    int topic;

    printf("\nHELP MENU\n\n");

    printf("1. Electric Field - Calculates strength of electric effect\n");
    printf("2. Electric Potential - Calculates energy per charge\n");
    printf("3. Capacitance - Calculates charge storage capacity\n");
    printf("4. Capacitor Energy - Calculates stored energy\n");
    printf("5. Coulomb Force - Calculates force between charges\n");
    printf("0. Back to main menu\n");
    printf("Note: Use absolute values for charges in this calculation.\n");

    printf("\nWhich topic do you want more information about? (0-5): ");
    scanf("%d", &topic);

    if (topic >= 1 && topic <= 5) {
        detailed_help(topic);
    }
}

// Even more detailed explanations for each topic
void detailed_help(int topic) {

    switch (topic) {

        case 1:
            printf("\nElectric Field\n");
            printf("Formula: E = k * |q| / r^2\n");
            printf("E: Electric field (N/C)\n");
            printf("q: Charge (Coulomb)\n");
            printf("r: Distance (meter)\n");
            break;

        case 2:
            printf("\nElectric Potential\n");
            printf("Formula: V = k * q / r\n");
            printf("V: Potential (Volt)\n");
            printf("q: Charge (Coulomb)\n");
            printf("r: Distance (meter)\n");
            break;

        case 3:
            printf("\nCapacitance\n");
            printf("Formula: C = e0 * A / d\n");
            printf("C: Capacitance (Farad)\n");
            printf("A: Plate area (m^2)\n");
            printf("d: Distance between plates (m)\n");
            break;

        case 4:
            printf("\nCapacitor Energy\n");
            printf("Formula: U = 1/2 * C * V^2\n");
            printf("U: Energy (Joule)\n");
            printf("C: Capacitance (Farad)\n");
            printf("V: Voltage (Volt)\n");
            break;

        case 5:
            printf("\nCoulomb Force\n");
            printf("Formula: F = k * |q1*q2| / r^2\n");
            printf("F: Force (Newton)\n");
            printf("q1, q2: Charges (Coulomb)\n");
            printf("r: Distance (meter)\n");
            break;
    }
}

// Calculation functions for each topic
void calculate_electric_field() {
    double q, r;

    printf("\nEnter charge (absolute value, C): ");
    scanf("%lf", &q);

    printf("Enter distance (m): ");
    scanf("%lf", &r);

    if (r == 0) {
        printf("Error: distance cannot be zero.\n");
        return;
    }

    printf("Electric Field = %.4e N/C\n", K * q / (r * r));
}

void calculate_electric_potential() {
    double q, r;

    printf("\nEnter charge (C): ");
    scanf("%lf", &q);

    printf("Enter distance (m): ");
    scanf("%lf", &r);

    if (r == 0) {
        printf("Error: distance cannot be zero.\n");
        return;
    }

    printf("Electric Potential = %.4e Volt\n", K * q / r);
}

void calculate_capacitance() {
    double A, d;

    printf("\nEnter area (m^2): ");
    scanf("%lf", &A);

    printf("Enter distance (m): ");
    scanf("%lf", &d);

    if (d == 0) {
        printf("Error: distance cannot be zero.\n");
        return;
    }

    printf("Capacitance = %.4e Farad\n", EPSILON_0 * (A / d));
}

void calculate_capacitor_energy() {
    double C, V;

    printf("\nEnter capacitance (F): ");
    scanf("%lf", &C);

    printf("Enter voltage (V): ");
    scanf("%lf", &V);

    printf("Energy = %.4e Joule\n", 0.5 * C * V * V);
}

void calculate_coulomb_force() {
    double q1, q2, r;

    printf("\nEnter q1 (absolute value, C): ");
    scanf("%lf", &q1);

    printf("Enter q2 (absolute value, C): ");
    scanf("%lf", &q2);

    printf("Enter distance (m): ");
    scanf("%lf", &r);

    if (r == 0) {
        printf("Error: distance cannot be zero.\n");
        return;
    }

    printf("Coulomb Force = %.4e N\n", K * (q1 * q2) / (r * r));
}