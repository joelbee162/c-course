#include <stdio.h>
#include <math.h>

int main(){

    double a;
    double b;
    double c;

    printf("enter side a: ");
    scanf("%lf",&a);

    printf("enter side b: ");
    scanf("%lf",&b);

    c = sqrt(a*a + b*b);

    printf("side c:%lf",c);

    return 0;
}