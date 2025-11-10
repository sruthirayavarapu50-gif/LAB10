#include<stdio.h>
struct prgm{
      int x; 
      int y;
    };
void add(int,int);
int main(){
       struct prgm p={24,5};
       add(p.x,p.y);
 }
void add(int x,int y){
  printf("%d+%d=%d",x,y,x+y);}
