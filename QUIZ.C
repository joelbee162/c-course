#include <stdio.h>
int main(){
    int year= 'X';

    printf("enter the number of days in the year");
    scanf("%d",&year);

    if('X' % 400 == 0 && 'X' % 4 == 0){

        printf("%d is a leap year",year);
    }

    else{
        printf("%d is not a leap year",year);
    }

    return 0;
}