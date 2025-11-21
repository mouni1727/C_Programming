#include<stdio.h>

int main() {

//for(int i = 1;i < 4;i++){
   // for(int j = 1;j < 10;j++){
    //    printf("%d ",j);
    // }
    //    printf("\n");
    //     }
        
   // for(int i = 1;i <= 10;i++){
   //     for(int j = 1;j <= 10; j++){
   //         printf("%3d ",i * j);//j
   //     }  
   //     printf("\n"); 
   //  }

   int rows = "0";
   int columns = "0";
   char symbol = '\0';

   printf("enter the # of rows : ");
   scanf("%d",&rows);

    printf("enter the # of columns: ");
    scanf("%d",&columns);

     printf("enter the # of symbol : ");
     scanf(" %c",&symbol);
    
    return 0;
}