#include<stdio.h>
struct student{
     int sid;
     char name[100];
     int marks;
 };
int main(){
   int n;
   printf("enter the number:");
   scanf("%d",&n);
   struct student s[n];   
    for(int i=0;i<n;i++){
           printf("enter the detail of student %d\n",i+1);
           printf("enter the rollno:");
          scanf("%d",&s[i].sid);
         printf("enter the name of student:");
          scanf("%s",s[i].name);
        printf("enter the marks:");
        scanf("%d",&s[i].marks);}
         printf("\n");
    for(int i=0;i<n;i++){
                 printf("Detail of student %d\n",i+1);
                 printf("Rollno:%d\n",s[i].sid);
                  printf("Name:%s\n",s[i].name);
                 printf("Marks:%d\n",s[i].marks);}}
