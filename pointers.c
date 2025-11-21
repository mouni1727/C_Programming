#include<stdio.h>

void birthday(int* age);

int main() {

    //pointer = a variable that stores the memory addres sof another variable.
    //          benefits : they help avoids wasting memory by allowing you to pass
    //          the address of a large data structures instead of copying the entire data.

   int age = 25;
  // int *pAge = &age;

   // printf("%p\n",&age);
   // printf("%p\n",pAge);
    
    birthday(&age);//&age

    printf("you are %d years old",age);

    return 0;
}
void birthday(int* age){
   (*age)++;
}