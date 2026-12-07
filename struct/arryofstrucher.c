#include<stdio.h>
#include<string.h>

    struct studentrecord{
    int rollno;
    float marks;
    
    };
    int main(){
        int n,i;
        scanf("%d",&n);
        struct studentrecord s1[n];
        for(i=0;i<n;i++){
           printf("enter rollno and marks %d",i+1);
           scanf("%d",&s1[i].rollno);
           scanf("%f",&s1[i].marks);
        }
        for(i=0;i<n;i++){
            printf("%d\n",s1[i].rollno);
            printf("%f\n",s1[i].marks);
        }
    }