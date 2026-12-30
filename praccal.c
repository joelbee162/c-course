#include <stdio.h>
int main(){

    int date = 0;
    int totalDays = 31;

    printf("enter the date today: ");
    scanf("%d", &date);

    printf("mon\ttue\twed\tthur\tfri\tsat\tsun\n");

    for(int weeks = 0; weeks < 6; weeks++){
        for(int days = 0; days < 7; days++){
            if(date < 1 || date > totalDays){
                printf(" \t");
            }
            else{
                printf("%d\t",date);
            }
            date++;
        }
        printf("\n");
    }

    return 0;
}