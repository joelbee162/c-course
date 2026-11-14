#include <stdio.h>
int main(){

    char operator;
    double digit_1;
    double digit_2;
    double result;

    printf("enter the first number: ");
    scanf("%lf",&digit_1);

    printf("\nselect an operator (+,-,/*): ");
    scanf("%s",&operator);

    printf("\nenter the second number: ");
    scanf("%lf",&digit_2);

    switch(operator){
        case '/':
            result = digit_1 / digit_2;
            printf("%.3lf",result);
            break;

        case '*':
            result = digit_1 * digit_2;
            printf("%.3lf",result);
            break;
            
        case '+':
            result = digit_1 + digit_2;
            printf("%.3lf",result);
            break;  
            
        case '-':
            result = digit_1 - digit_2;
            printf("%.3lf",result);
            break;    

        default:
        printf("%c is an invalid operator",operator);    
    }

    return 0;
}