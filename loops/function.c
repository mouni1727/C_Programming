#include<stdio.h>
#include<string.h>
 
void happybirthday(char name[],int age) {

    // function = a resuable section of code that can be invoke "called"
    //              argumentd can be sent to a function so that it can use them

    printf("\nhappy birthday to u");
    printf("\nhappy birthday to u");
    printf("\nhappy birthday to my dear %s",name);
    printf("\nhappy birthday to u");
    printf("\nyou are %d years old\n",age);
}

    int main() {

        char name[50]="";
        int age=0;

        printf("enter your name :");
        fgets(name,sizeof(name),stdin);// scanf("%s",&name);
        name[strlen(name)-1]='\0';         

        printf("enter age :");
        scanf("%d",&age);

        happybirthday(name,age);

         return 0;
    }