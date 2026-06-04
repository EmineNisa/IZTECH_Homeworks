#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    srand(time(NULL));

    int guess = 0;
    int min = 1;
    int max = 50;
    int answer = (rand() % (max - min + 1)) + min;
    int tries = 0;
     
    do{
        printf("Enter a number between %d - %d: ", min, max);
        scanf("%d", &guess);
        tries++;

        if(guess < answer){
            printf("Try a bigger number than %d\n", guess);
        }
        else if(guess > answer){
            printf("Try a smaller number than %d\n", guess);
        }
        else{
            printf("You're right.\n");
        }
    
    }while(guess != answer);
    
    printf("The answer is: %d\n", answer);

        if(tries <= 3){
            printf("You are lucky! You guessed in %d tries.\n", tries);
        }
        else{
            printf("You suck! You guessed in %d tries.\n", tries);
        }

    return 0;
}
