#include<stdio.h>
 int main(){
     char name[30];
     int age;
     float percentage;
     printf ("enter the name:");
     scanf("%s",name);
     printf("enter the age:");
     scanf("%d",&age);
     printf("enter the percentage:");
     scanf("%f",&percentage);
  printf("my name is%s:\n,my age is %d:\n,my percentage is %.2f %%:\n",name,age,percentage);
 }