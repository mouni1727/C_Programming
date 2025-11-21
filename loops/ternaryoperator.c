#include<stdio.h>
#include<stdbool.h>

int main() {

    //temporary operator ? = shorthand for if else statements

    // (condition) ? value_if_true : value_if_false;


   // int x = 5;
   // int y = 6;
   // int max = (x>y)? x:y;

   // printf("%d",max);
    
   //bool isOnline = false;

   //printf("%s",(isOnline)? "online" : "offline");

   int number = 8;
   printf("%d is %s\n",number,(number % 2 == 0)? "even" : "odd");

   int age = 17;
   printf("%d is %s\n",age,(age >= 18)? "adult" : "young");

   int hours = 11;
   int minutes = 3;

   printf("%02d:%02d %s",hours,minutes,(hours < 12)? "AM" : "PM");
   
    return 0;
}