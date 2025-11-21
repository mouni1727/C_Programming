#include<stdio.h>

int main() {

  //  printf("hello world");

 // int a,b,c;

 // printf("enter a value : ");
 // scanf("%d",&a);
 // printf("enter b value :");
 // scanf("%d",&b);
 // c=a+b;
 // printf("the sum of two values : %d",c);

   // char name[]= "mouni";
    
   // printf("hello ");
   // printf("%s",name);

  // char name;
  // printf("enter a alpha : ");
  // scanf("%c",&name);

  // printf("the value of %c is : %d\n",name,name);

  //swappinfg with third variable

 // int a,b,c;
  //  a= 17,b=27;
  //  printf("\nbefore swapping : a=%d ,b=%d\n",a,b);
  //  a=c;
  //  a=b;
  //  c=b;
  //  printf("after swapping : a=%d,b=%d",a,b);

  //  int a,b;
  //  a=17,b=27;
  //  printf("\nbefore swapping : a=%d,b=%d\n",a,b);

 // a=b;
 // b=a;  

   // printf("after swapping : a=%d,b=%d", a,b);

  // printf("size of int    : %d bytes\n",sizeof(int));
  // printf("size of float  : %d bytes\n",sizeof(float));
  // printf("size of char   : %d bytes\n",sizeof(char));
  // printf("size of double : %d bytes\n",sizeof(double));

  float fl,c;
    printf("enter fahrenheit : ");
    scanf("%f",&fl);
    c = (fl-32)*1.8;
    printf("temp in celsius : %f\n",c); 

    printf("enter celsius : ");
    scanf("%f",&c);
    fl = (c*1.8) + 32;
    printf("temp in fahrenheit : %f",fl);
 
  


    return 0;

}