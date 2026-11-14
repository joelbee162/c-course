#include <stdio.h>

void birthday(char name[] , int age)
{
    printf("\nhappy birthday %s",name);
    printf("\nyou are %d years old",age);
}

int main()
{
    char name[] = "abel";
    int age= 15;
    
    birthday(name , age);

    return 0;
}