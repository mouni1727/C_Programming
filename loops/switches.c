#include<stdio.h>

int main() {

    //switch = an alternative to using many if else statement
    //          more efficient w/ fixed integer values

    char week = '\0';

    printf("enter a week (M,T,W,H,F,S,U) : ");
    scanf("%c",&week);

    switch(week) {

    case 'M':
        printf("it is mon");
        break;
     case 'T':
        printf("it is tue");
        break;
     case 'W':
        printf("it is wed");
        break;
    case 'H':
        printf("it is thu");
        break;
     case 'F':
        printf("it is fri");
        break;
     case 'S':
        printf("it is sat");
         break; 
    case 'U':
        printf("it is sun");
         break;
      default:
      printf("plzz enter only character a (M,T,W,H,F,S,U)");
    }
        return 0;
}