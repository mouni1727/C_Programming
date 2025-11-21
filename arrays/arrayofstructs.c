#include<stdio.h>


typedef struct {
    char model[25];
    int year;
    int price;
}car;
int main() {

    car cars[] = {  {"BMW",2025,32000},
                    {"audi",2026,77000}};
    int number = sizeof(cars) / sizeof(cars[0]);

    for(int i = 0;i < number; i++){
        printf("%s %d $%d\n",cars[i].model,cars[i].year,cars[i].price);
    }
    // car car1 ={"BMW",2025,32000} ;
    //car car2 ={"audi",2026,77000} ;
    //array of stucts = array where each element contains a stuct {}
    //                  helps organize and groups together related data.

 
    return 0;
}