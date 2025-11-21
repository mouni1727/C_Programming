#include<stdio.h>
#include<stdbool.h>
int main() {

    // variable = a reusable container for a value .
    //              behaves as if it were the value it contains.

    int age=17;
    int price =1727;

    printf("your age is %d\n",age);
    printf("your chocolates cost is %d\n ",price);

    float gpa =2.5;
    float quantity = 19.99;
    float temperature = -10.1;

    printf("the temperature is %f°F\n",temperature);
    printf("your gpa is  %f\n",gpa);
    printf("the price is $%f\n",quantity);

    double pi = 3.14156738973267;
    double e =2.1234576890900876;

    printf("the value of pi is %.15lf\n",pi);
    printf("the value of e is %.15lf\n",e);

    char grade ='A';
    char symbol ='S';

    printf("your grade is %c\n",grade);
    printf("your symbol is %c\n",symbol);

    char name  [] ="SM";
    char subje [] = "c programming";

    printf("hello %s\n",name);
    printf("ok in %s\n",subje);

    bool isOnline =true;

    if(isOnline){
        printf("you are Online");

    }
    else{
        printf("you are Offline");

    }

    return 0;

}