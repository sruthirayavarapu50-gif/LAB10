#include<stdio.h>
int main(){
      int i=0;
      typedef int array[5];
       array x={1,2,3,4,5};
    printf("Array of elements:");
     for(i=0;i<5;i++){
            printf("%d\n",x[i]);
}}
