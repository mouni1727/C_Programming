#include <stdio.h>

// typedef enum{
//    SUNDAY = 1,MONDAY = 2,TUESDAY = 3,WEDNESDAY = 4,THURSDAY = 5,FRIDAY = 6,SATURDAY = 7
//}day;

typedef enum
{
    SUCCESS,
    FAILURE,
    PENDING
} status;

void connectstatus(status status);

int main()
{

    status status = SUCCESS;

    connectstatus(status);
    
    // enum = a user-defined data type that consists
    //          of a set of named integers constants.
    //          benefits : replaces numbers with readable names

    /// day today = MONDAY;
    // printf("%d",today);

    /// if(today == SUNDAY || today == SATURDAY){
    //    printf("it is weekend");
    //}
    // else{
    //    printf("it is week day");
    //}
    return 0;
}

void connectstatus(status status){

    switch(status){
        case SUCCESS :
        printf("successfull\n");
        break;
        case FAILURE :
        printf("FAILURE\n");
        break;
        case PENDING :
        printf("PENDING\n");
        break;
    }
}