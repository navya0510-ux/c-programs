#include<stdio.h>
int main(){
char myname[30];
int age;
float salary;
printf("enter  your name");
scanf("%s",myname);
printf("enter the age");
scanf("%d",&age);
printf("enter the salary");
scanf("%f",&salary);
printf("My name is %s and my age is %d and my salary is %.2f", myname, age, salary);
}
