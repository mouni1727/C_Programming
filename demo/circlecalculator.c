#include<stdio.h>
#include<math.h>

int main() {

    double radius = 0.0;
    double area = 0.0;
    double surfaceArea = 0.0;
    double volume = 0.0;
    const double PI = 3.14159;

    printf("enter the radius : ");
    scanf("%lf",&radius);

    printf("enter the surfaceArea : ");
    scanf("%lf",&surfaceArea);

    printf("enter the the volume : ");
    scanf("%lf",&volume);

    area = PI * pow(radius, 2);
    surfaceArea = 4*PI *pow(radius,2);
    volume = 4/3 * PI * pow(radius,3);

    printf("area : %.2lfcm", area);
    printf("\n surfaceArea : %.2lfcm",surfaceArea);
    printf("\n volume : %.2lfcm\n",volume);

    return 0;
}