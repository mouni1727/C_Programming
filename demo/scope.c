#include<stdio.h>

//int result = 0; global scope( hard to debug)

int add(int x,int y){
   int  result = x+y;
    return result;
}
int subtract(int x,int y){
    int  result = x-y;
    return result;
}
int main() {

    //variable scope = refers to where a variable is recognized and accessible.
    //                  variables can share the same name if
    //                  they're in different scopes {}

    int x=3; //local scopes
    int y=4;

    int result = subtract(x,y); //add(3,4)
    printf("%d",result);

    return 0;
}