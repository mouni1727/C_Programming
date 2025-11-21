#include<stdio.h>
#include<stdlib.h>
#include<time.h>


int main() {

    //pseudo random = appera but are determained by a
    //                  mathematical formula that uses a seed value
    //                  to generate a predictable sequence of numbers.
    //                  advanced: mersenne twister or / dev/random
   // printf("%d",rand());

   srand(time(0)); //in the place of 0 we can also add NULL.

   int min = 50;
   int max = 100;

   int randomnum1= (rand() % (max - min + 1)) + min ;// (rand() % max) + min; // rand() % 2;(rand() % 2) + 1

    int randomnum2 = (rand() % (max - min + 1)) + min ; //in the place of rand(),RAND_MAX is used for maximum value,and also it is constant.

    int randomnum3= (rand() % (max - min + 1)) + min ;

    printf("%d %d %d", randomnum1,randomnum2,randomnum3); 

     return 0;
}