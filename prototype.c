#include<stdio.h>
#include<stdbool.h>

void hello(char name[],int age) ; //function prototype
bool agecheck(int age);

int main() {

    //function prototype = provide the compiler w/ information about a function's:
    //                      name,return type,and parameters before its actual definition.
    //                      enables type checking and allows functions to be used befors
    //                      they're defined.
    //                      improves readability,organization,and helps prevent errors.

    hello("mouni",17);

    if(agecheck(17)){
        printf("your young to work here");
    }
    else{
        printf("you are not young to work here");
    }

    return 0;

}
   
   
void hello(char name[],int age) {
     printf("hello %s\n",name);
    printf("you are %d years old\n",age);
}
bool agecheck(int age) {
    return age >=16;
}