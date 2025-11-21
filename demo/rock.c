#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getcomputerchoice();
int getuserchoice();
void checkwinner(int userchoice, int computerchoice);

int main()
{
    // rock paper scissor

    srand(time(NULL));

    printf("rock paper scissor \n");

    int userchoice = getuserchoice();
    int computerchoice = getcomputerchoice();

    switch (userchoice)
    {
    case 1:
        printf("you chose rock\n");
        break;
    case 2:
        printf("you chose paper\n");
        break;
    case 3:
        printf("you chose scissor\n");
        break;
    }
    switch (computerchoice)
    {
    case 1:
        printf("computer chose rock\n");
        break;
    case 2:
        printf("computer chose paper\n");
        break;
    case 3:
        printf("computer chose scissor\n");
        break;
    }

    checkwinner(userchoice, computerchoice);

    // printf("%d\n",userchoice);
    // printf("%d\n",computerchoice);

    return 0;
}

int getcomputerchoice()
{
    // return  (rand() % 3) + 1 ;
}
int getuserchoice()
{

    int choice = 0;
    do
    {
        printf("choose an option\n");
        printf("1.rock\n");
        printf("2.paper\n");
        printf("3.scissor\n");
        printf("enter your choice : ");
        scanf("%d", &choice);
    } while (choice < 1 || choice > 3);
    return choice;
}
void checkwinner(int userchoice, int computerchoice)
{
    if (userchoice == computerchoice)
    {
        printf("it is a tie");
    }
    else if (userchoice == 1 && computerchoice == 3)
    {
        printf("you win");
    }
    else if (userchoice == 2 && computerchoice == 1)
    {
        printf("you win");
    }
    else if (userchoice == 3 && computerchoice == 2)
    {
        printf("you win");
    }
    else
    {
        printf("you lose");
    }
}