#include <stdio.h>

int main(){

    int marks='X';
    char grade='Y';

    printf("enter your marks: ");
    scanf("%d",&marks);

    if(marks>=70 && marks < 100){
        printf("\nSmarks = %d grade = A\n",marks);
    }

    else
     if(marks>=50 && marks <= 69){
        printf("\nmarks = %d grade = B\n",marks);
    }

    else
     if(marks>=30 && marks <= 49){
        printf("\nmarks = %d grade = C\n",marks);
    }

    else
     if(marks>=20 && marks <= 29){
        printf("\nmarks = %d grade = D\n",marks);
    }

     else if(marks = 0 ){
        printf("\nmarks = %d grade = SUP\n",marks);
    }


    else if(marks >= 0 && marks <= 19 ){
        printf("\nmarks = %d grade = F\n",marks);
    }

   
    else{
        printf("\nyou have entered invalid marks\n ");
    }
    return 0;
}