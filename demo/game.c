#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main() {
    //number guessing game 

    srand(time(NULL));

    int guess = 0;
    int tries = 0;
    int min =1;
    int max = 100;
    int answer = (rand() % (max - min + 1)) + min;

    printf("number guessing game \n");

    do{
        printf("guess a number between %d - %d : ",min,max);
        scanf("%d",&guess);
        tries++;

        if(guess < answer){
            printf("low\n");
        }
        else if(guess > answer){
            printf("high\n");
        }
        else{
            printf("correct");
        }

    }while(guess != answer);

    printf("the answer is %d\n", answer);
    printf("it took %d tries",tries);

        return 0;
}