#include<stdio.h>
#include<string.h>

    struct studentrecord{
    int rollno;
    float marks;
    char name[50];
    };
int main() {
    struct studentrecord s1;
    s1.marks=99.99;
    s1.rollno=3456;
    strcpy(s1.name,"navya");
    printf("%d\n",s1.rollno);
    printf("%f\n",s1.marks);
    printf("%s\n",s1.name);
}