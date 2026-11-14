#include <stdio.h>

int main(){

    int age;

    printf("enter your age: ");
    scanf("%d",&age);

    
        
    if(age >= 60){
        printf("this service is unavailable  to those above 59 years");
    }

    else if (age >= 18){
        printf("you are eligible to signup please proceed to the next step");
    }

    else if(age <= 0){
        printf("you are not born yet\n");
        printf("how can you sign up");
    }

    else if(age <= 18){
        printf("children are not eligible to sign up");
    }

        printf("you are not eligible for this service\n");
        printf("please try again");
    
       return 0;
}