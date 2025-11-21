#include<stdio.h>

int main() {

    // temperature conversion program

    char choice = '\0';
    float fahrenheit = 0.0f;
    float celsius = 0.0f;

    printf("temperature conversion program\n");
    printf("C.celsius to fahrenheit\n");
    printf("F.fahrenheit to celsius\n");
    printf("is the temperature in celsis (C) or fahrenheit (F)");
    scanf("%c", &choice);

    if(choice == 'C') {
        //c to F         
        printf("enter the temperature in celsius : ");
        scanf("%f",celsius);

    }else if(choice == 'F') {
        //F to c

        printf("enter the temperature in fahrenheit : ");
        scanf("%f",fahrenheit);

    }else{
        printf("invalid temperature please select C or F");

    }

    return 0;
    
}