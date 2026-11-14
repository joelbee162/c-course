#include <stdio.h>
#include <stdbool.h>

int main(){
    int temp = 32;
    bool sunny = false;

    if(temp >=34 &&  temp < 37 && sunny){
        printf("the temperature outside is normal!!!👌");        
    }

    else{
        printf("the temperature outside is not favourable😒");
    }        

    return 0;
}