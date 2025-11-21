#include<stdio.h>

int main() {
    //array of strings

    char fruits[][10] = {"apple",
                        "banana",
                        "coconut",
                        "pine apple"};
    int size = sizeof(fruits) / sizeof(fruits[0]);

    fruits[0][0] = 'e';
    fruits[0][4] = 'a';

    for(int i = 0; i < size; i++){//in the place of size ,we can add 3 any number.
        printf("%s\n",fruits[i]);
    }

    char name[4][25] = {0};
    int rows = sizeof(name) / sizeof(name[0]);

   
    for(int i = 0; i < rows; i++){
    printf("enter a name : ");
    fgets(name[i],sizeof(name[i]),stdin);
    name[i][strlen(name[i]) - 1] = '\0';
    }
    for(int i = 0; i < rows; i++){
    printf("%s\n", name[i]);    
    }
   
    return 0;
}