#include <stdio.h>
int main(){
    /*calculator is the thing that joel has crreated from scrath to understand it well not just
    forexam sake but also for his future sake what a genious who has never been seen in this 
    coding industy */

    double digit1;
    double digit2;
    double result;
    char operator;

    printf("enter the first number: ");
    scanf("%lf", &digit1);

    printf("enter the operator (+, -, *, /): ");
    scanf("%s", &operator);

    printf("enter the second number: ");
    scanf("%lf", &digit2);

    
    if(operator == '+'){
        result = digit1 + digit2;
        printf("result = %lf", result);

    }
    else if(operator ==  '-'){
        result = digit1 - digit2;
        printf("result = %lf", result);
    }

    else if(operator ==  '*'){
        result = digit1 * digit2;
        printf("result = %lf", result);
    }

    else if(operator ==  '/'){
        result = digit1 / digit2;
        printf("result = %lf", result);
    }

    else{
        printf("%c is an invalid operator", operator);
    }
     
    return 0;
}   