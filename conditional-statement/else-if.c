#include<stdio.h>
int main(){
    int sm= 0;
    printf("enter the number:");
    scanf("%d",&sm);
    if(sm>35 && sm<=45){
        printf("pass with divion");

    }else if( sm>45 && sm<=59){
        printf("second divion");

    }else if (sm<59 && sm<=75){
        printf("thired divion");
    }else if(sm<75 &&sm<=100){
        printf("fourth divion");
    }else{
        printf("fail");
    }
    
}