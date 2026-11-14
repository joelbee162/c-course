#include <stdio.h>
int main(){

   int arr[7];
   printf("enter seven numbers: ");
   for(int children = 0; children <= 7; children++){
    scanf("%d",& arr[children]);
   }
   printf("\n your total children are: ");
   
   for(int children = 0; children <= 7; children++){
    printf("%d",arr[children ]);
   }
    
    return 0;
}