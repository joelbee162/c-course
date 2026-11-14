#include <stdio.h>

void details(int , char[]);

int main(){
    int age = 23;
    char name[] = "john";

    details(age,name);

    return 0;
}

void details(int age , char name[])
{
    printf("\nmy name is %s",name);
    printf("\ni am %d years old",age);
}