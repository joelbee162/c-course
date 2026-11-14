#include <stdio.h>
int main(){

   double circumference;
   const double PI = 3.142;
   double radius;
   double area;

   printf("enter the radius of the circle: ");
   scanf("%lf",&radius);

   circumference = 2 * PI * radius;
   area = PI * radius * radius;

   printf("\ncircumference:%.4lf",circumference);
   printf("\narea:%lf",area);
    return 0;
}