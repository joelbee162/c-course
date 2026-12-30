#include <stdio.h>
#include <stdlib.h>
int main(){
    //malloc
    int carNumber = 0;
    printf("enter the number of cars you want: ");
    scanf("%d", &carNumber);

    char (*cars)[50] = malloc(carNumber * sizeof(*cars));

    if(cars == NULL){
        printf("MEMORY ALLOCATION FAILED!!");
        return 1;
    }

    for(int i = 0; i < carNumber; i++){
        printf("enter the  name of car %d: ", i+1);
        scanf("%s", &cars[i]);
    }

    
    
    int newCarNumber = 0;

    printf("enter the new number of cars you want: ");
    scanf("%d", &newCarNumber);

    char  (*temp)[50] = realloc(cars, newCarNumber * sizeof(*temp));

    cars = temp;
    
    if(temp == NULL){
        printf("MEMORY REALOCATION FAILED!!");
        return 1;
    }

    
    else{
        for(int i = carNumber; i < newCarNumber; i++){
            printf("enter the  name of car %d: ", i+1);
            scanf("%s", &temp[i]);
        }

    }
    for(int i = 0; i < newCarNumber; i++){
        printf("%s\n", cars[i]);
    }
        
    free(cars);
    cars = NULL;
    

    return 0;
}