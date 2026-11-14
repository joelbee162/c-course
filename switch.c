#include <stdio.h>

int main(){

    char grade;

    printf("enter your grade!: ");
    scanf("%s",&grade);

    switch(grade){
        case 'A':
            printf("universuty is your place!!!");

        case 'B':
            printf("you are also going to university!!!");
            break;

        case 'C':
            printf("you qualify for college");
            break;
    
        case 'D':
            printf("you also qualify for college!!!!");
            break;
            
        case 'E':
            printf("polythechnic can suit you better!!!");
            break;
        default:
            printf("invalid grade input!!!\n");
            printf("enter a valid grade(A,B,C,D,E)");            

    }
    return 0;
}