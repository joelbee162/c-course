#include <stdio.h>
int main(){

     //a constant does not change 
    #define PI (22/7);
    int radius = 7 ;
     double result = PI * radius * radius;



    printf("%lf",result);


    return 0;
}