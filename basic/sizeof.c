#include<stdio.h>
 int main(){
    char myword[20];
     printf("enter the word");
      fgets(myword,sizeof(myword),stdin);
      printf("myword is :%s",myword);
 }