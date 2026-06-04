#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include <string.h>

// Function to check if a given year is a leap year
bool IsLeapYEAR(int year) {

    return (year % 400==0) || (year % 4==0 && year % 100!=0);
}

// Function to compare two people based on birth year, then by name (alphabetically)
// Returns -1 if A comes before B, 1 if A comes after B, and 0 if they are equal
int compare(int yearA, char nameA[], int yearB, char nameB[]) {
    if (yearA < yearB) return -1;
    if (yearA > yearB) return  1;

    // If years are equal, compare by name
    int c = strcmp(nameA, nameB);
    if (c < 0) return -1;
    if (c > 0) return  1;
    return 0;
}

int main() {

    // Array of 10 predefined names
    char names[10][20] = {
        "NIDA","MEHMET","MUSTAFA","HAKAN",
        "NAZLICAN","EDA","BEGUM","NISA",
        "LIDYA","KIVILCIM"
    };

    srand(time(NULL));

    int years[10];
    
    int min = 1950;
    int max = 2026;

    // Generate random birth years for each person
    for(int i=0; i<10; i++){

        years[i] = (rand() % (max - min + 1)) + min;
    }

// Optimized Bubble Sort algorithm to sort by year, then by name
    for (int i = 0; i < 9; i++) {
        bool swapped = false; //Flag to track if any swapping occurred in this pass

        for (int j = 0; j < 9 - i; j++) {
            // If the current person should come after the next person, swap them
            if (compare(years[j], names[j], years[j + 1], names[j + 1]) > 0) {

                // Swap birth years
                int ty = years[j];
                years[j] = years[j + 1];
                years[j + 1] = ty;

                // Swap names (strings)
                char tmp[20];
                strcpy(tmp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], tmp);
                
                swapped = true; //Mark that a swap happened
            }
        }
        
        //If no swaps occurred in the inner loop, the array is already sorted.
        // Break early to save time and prevent redundant iterations.
        if (swapped == false) {
            break;
        }
    }

    // Print the sorted data in a formatted table
    printf("| %-10s | %-15s | %-10s |\n", "BIRTH YEAR", "NAME", "IsLeapYEAR");
    printf("|------------|-----------------|------------|\n");
    for (int i = 0; i < 10; i++) {
        printf("| %-10d | %-15s | %-10s |\n",
               years[i], names[i], IsLeapYEAR(years[i]) ? "YES" : "NO");
                                // Using ternary operator to print "YES" or "NO"
    }

    return 0;
}