#include<stdio.h>
#include<math.h>


int main() {

    // compound interest calculator

    double principal = 0.0;
    double rate = 0.0;
    int years = 0;
    int timescompounded = 0;
    double total = 0.0;

    printf("compund interest calculator\n");

    printf("enter the principal (p) : ");
    scanf("%lf",&principal);

    printf("enter the interest rate % (r) : ");
    scanf("%lf",& rate);
    rate = rate / 100;

    printf("enter the # of years (t) : ");
    scanf("%d",&years);

    printf("enter # of timescompounded per year (n) : ");
    scanf("%d",&timescompounded);

    total = principal * pow(1 + rate / timescompounded, timescompounded * years);

    printf("after %d years,the total will be $%.2lf",years,total);

    return 0;
}
