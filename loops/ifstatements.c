#include<stdio.h>
#include<stdbool.h>
#include<string.h>

int main() {

    // if statement = do some code if a condition is true.
    //                  if the condition is false, don't do it.

    int age = 17;
    bool isStudent = false;
    char name[50] ="";

    printf("enter your age : ");
    scanf("%d",&age);


    if(age >= 65){

        printf("you are an old");
    }
    else if(age >= 18){

        printf("you re an adult");
    }
    else if(age < 0){

        printf("you haven't been born yet");
    }
    else if(age == 0){

        printf("you are a new born");
    }
    else if(age >=65){

        printf("you are old");
    }
    else{

        printf("you are not an adult");
    }

    if(isStudent) {

        printf("\nyou are a student");
    }        
    else{

        printf("\nyou are not a student");
    }  
        printf("enter your name : ");
        fgets(name,sizeof(name),stdin);
        name[strlen(name) - 1] ='\0';

    if(strlen(name) == 0) {

        printf("\n you did not enter your name");
    }
    else{

        printf("hello %s", name);
    }
    return 0;
}