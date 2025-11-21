#include<stdio.h>

int main() {

    //weight converter progarm

    int choice = 0;
    float pounds = 0.0f;
    float kilograms = 0.0f;

    printf("weight conversion  calculator\n ");
    printf("1. kilograms to pounds\n");
    printf("2. pounds to kilograms\n");
    printf("enter your choice (1 or 2) : ");
    scanf("%d",&choice);


    if(choice == 1) {
        //kilograms to pounds
        printf("enter the weight in kilograms : ");
        scanf("%f",&kilograms);
        pounds = kilograms * 2.24567;
        printf("%.2f kilograms is equal to %.2f pounds\n",kilograms,pounds);
    }
    else if(choice == 2) {
        printf("enter the weight in pounds : ");
        scanf("%f",&pounds);
        pounds = pounds / 2.24567;
        printf("%.2f pounds is equal to %.2f kilograms\n",pounds,kilograms);
    }
    else{

        printf("invalid choice! please enter 1 or 2\n");
    }
}