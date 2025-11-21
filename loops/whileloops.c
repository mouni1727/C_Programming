#include<stdio.h>
#include<string.h>
#include<stdbool.h>


int main() {
    //while loops = continue aome code while the condition remains true
    //              condition must to be true for us to enter while loop

   // while(1==1)
  //      printf("help");
    
    int num = 0;


     do{                    //while(num <=0);
        printf("enter a number greater than 0 :");
        scanf("%d",&num);
    }while(num <=0);

    char name[50] = "";
    printf("enter your name :");
    fgets(name,sizeof(name),stdin);
    name[strlen(name) - 1] ='\0';

   while(strlen(name) == 0) {
    printf("enter your name :");
   fgets(name,sizeof(name),stdin);
   name[strlen(name) - 1] ='\0';
  
    }

    printf("hello %s\n",name);

    bool  isrunning = true;
    char response = '\0';

    do { //while(isrunning)
        printf("you are playing a game\n");
        printf("would you like to continue ? (Y = yes,N = no) : ");
        scanf("%c",&response);
    
       if(response != 'Y' && response !='y' ){
        isrunning = false;
       }
    }while(isrunning);
    
    printf("you exist the game");

    return 0;
}

