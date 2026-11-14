#include <stdio.h>
#include <stdbool.h>
int main(){

    // variables in c
    int age = 18;
    int family = 5;
    double price = 14500.9244;
    float gpa = 5.7;
    char grade = 'A';
    char bloodGroup = 'A';
    char name[] = "joel baraka";
    char email[] = "joelbee162@gmail.com";
    bool isSingle = true;

    printf("i am %d years old not too old\n",age);
    printf("i live in a family where we are %d people\n",family);
    printf("i bought my laptop for ksh %.5lf\n",price);
    printf("the gpa of my country is %.3f\n",gpa);
    printf("in high school i scored an %c in my kcse exam\n",grade);
    printf("i am in blood group %c\n",bloodGroup);
    printf("my name is %s\n",name);
    printf("you can find me via my email %s\n",email);
    
    return 0;
}