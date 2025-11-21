#include<stdio.h>
#include<stdbool.h>

int main() {

    //logical operators = used to combine or modify boolean expression.
    // && = AND
    // || = OR
    // ! = NOT

    int temp = 20;
    bool isSunny =true;

    if(temp <= 0 || temp >= 30 ) {         //(temp > 0 && temp < 30) 
        printf("the temp is bad\n");         // else if(temp < 30) {
    }                                      //  printf("the temp is good");                                  // }                                                                            
    else{                                  // }
         printf("the temp is good\n");   
    }

    if( !isSunny) {
        printf("it is cloudy outside");
    }
    else{
        printf("it is sunny outside");
    }
         return 0;
} 