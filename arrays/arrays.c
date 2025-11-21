#include<stdio.h>

int main() {

    //array = a fixed size collection of elements of the same data type
    //          (similar to a variable,but it holds more than 1 value)

    int numbers[] = {10,20,30,40,50};
    char grade[] =  {'A','B','C','D','E'} ;
    char name[] = "mouni";

     // numbers[0] = 100;
     //printf("%d",numbers[0]);//index 0,1,2,3,4,   
     // printf("%c",grade[0]);//index 0,1,2,3,4,
    // printf("%c",name[0]);//index 0,1,2,3,4,

   // printf("%d\n",sizeof(numbers));
   // printf("%d",sizeof(numbers[1]));

    int size = sizeof(numbers) / sizeof(numbers[0]);

    for(int i = 0;i < 5 ; i ++){ // i<any number should be given accordingly to name[]
                                // in the place of i<5,in 5 we can replace size 0r sizeof(numbers) / sizeof(numbers[0]
        printf("%d\n",numbers[i]);
    }
    
    return 0;
}