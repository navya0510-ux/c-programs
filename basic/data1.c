  #include<stdio.h>
int main(){
    float eng,math,cs;
    printf("enter the marks of eng:");
    scanf("%f",&eng);
    printf("enter the marks of math:");
    scanf("%f",&math);
    printf("enter the marks of cs");
    scanf("%f",&cs);
    float total = eng+math+cs;
    float avg =total/3;
    printf("total marks of subject%.2f:\n,avg marks of subject%.2f\n",total,avg);
}