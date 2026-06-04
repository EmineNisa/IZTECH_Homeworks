#include <stdio.h>

int main() {

    char choice = '\0'; //null for
    float fahrenheit = 0.0f; 
    float celsius = 0.0f;

    printf("What will you convert(If celsius to fahrenheit type C!): ");
    scanf("%c", &choice);

    if(choice =='C'){
        printf("Enter the degree in Celsius: ");
        scanf("%f", &celsius);
        
        fahrenheit = (celsius * 9 / 5) + 32; 
        printf("Your degree in Fahrenheit: %.1f", fahrenheit);
        

    }else if(choice == 'F'){
        printf("Enter the degree in Fahrenheit: ");
        scanf("%f", &fahrenheit);

        celsius = (fahrenheit - 32) * 5 / 9;
        printf("Your degree in Celsius: %.1f", celsius);

    }else{
        printf("Your choice is invalid! Please type C or F.\n");
    }

    return 0;
}