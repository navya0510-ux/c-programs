#include<stdio.h>
#include<string.h>

    struct employrecord{
    int empid;
    float salary;
    char name[50];
    };
int main() {
    struct employrecord e1;
    e1.salary=50000.00;
    e1.empid=1234;
    strcpy(e1.name,"john");
    printf("%d\n",e1.empid);
    printf("%f\n",e1.salary);
    printf("%s\n",e1.name);
}