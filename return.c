#include <stdio.h>

void sherehe(char name[], int years){
    printf("hello %s how are you!!!");
    printf("you are %d years old");
}


int main(){

    char name[] = "abel";
    int years = 15;
    sherehe(name,years);
    
    return 0;
}