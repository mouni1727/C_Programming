#include<stdio.h> //return = returns a value back to where you call a function


double cube(double num) {
    return num*num*num;
}
int getmax(int x,int y) {

    if(x >= y) {
        return x;
    }
    else{
        return y;
    }
   
}

double square(double num){ //int result = num*num;
     return num*num; //return result; ,and also for int data type.                        
                                            
}

int main() {

    int max =getmax(2,3);
    printf("%d",max);

    //double x=square(2.1);x
    //double y=square(3.1);y
   // double z=square(4.1);z
    
    double p=cube(2.1);
    double q=cube(3.1);    
    double r=cube(4.1);

    printf("%.2lf\n",p);   
    printf("%.2lf\n",q);
    printf("%.2lf\n",r);

    return 0;
}

#include<stdbool.h>

bool agecheck(int age) {
     
    if(age >=18) {
        return true;
    }
    else{
        return false;
    }
}
int main() {

     int age = 17;
    if(agecheck(age)) {
        printf("you may sign up");
    }
    else {
        printf("you cant sign up");
    }
    return 0;
}