#include <stdio.h>
#include <ctype.h>

int main(){

    char unit;
    float temp;
    float result;

    printf("enter the unit of temperature (f) for farenheit and (c) for celsius: ");
    scanf("%c",&unit);

    printf("enter the value of the temperature: ");
    scanf("%f",&temp);

    unit = toupper(unit);

    switch(unit){
        case 'F':
           result = (temp - 32) / 1.8;
           printf("\ntemperature in celcius is: %.3f",result);
           break;

        case 'C':
           result = (temp * 1.8) + 32;
           printf("\ntemperature in farenheit is: %.3f",result);
           break;
           
        default:
           printf("%C is aninvalid unit ",unit);   

    }
    return 0;
}