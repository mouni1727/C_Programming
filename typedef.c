#include<stdio.h>

typedef int number;
typedef char string[50];
typedef char initials[3];

int main() {

    // typedef = reserved keyword that gives an existing datatype a "nickname"
    //              helps simplify complex types and improves code readability

    //              typedf existing_type nem_name;

    
    //number x = 3;
    //number y = 4;
    //number z = x + y;

    //printf("%d",z);

    string name = "mouni";//char user1[] = "BM"

    printf("%s", name);

    return 0;
}