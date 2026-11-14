#include <stdio.h>
void sherehe(char name[] ,  int years){
    printf("hello %s how are you doing!!!",name);
    printf("\nyou are now %d years old\n",years);
}
    

int main(){
    char name[]="abel";
    int years = 15;

    sherehe(name,years);
    sherehe(name,years);
    sherehe(name,years);
   
    return 0;
}