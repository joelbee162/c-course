#include <stdio.h>

int find_max(int X, int Y){
   
    return ( X > Y )? X : Y;;

}

int main(){

    int number = find_max(1,3);
    printf(" the maximum number is %d",number);

    return 0;
}