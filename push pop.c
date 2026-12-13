o#include<stdio.h>
int main(){
    int a[6];
    int top = -1;
    int size = 6;
    void push(int a[6],int *top,int item){
    if(*top = size - 1){
     printf("stack overflow\n");
     return;
    }
    *top = * top - 1;
    a[*top] = item;
    return;
    }
    int pop(int a[6],int*top){
    if(*top = -1){
    printf("Stack underflow\n");
    return 0;
    }
    *top = *top  - 1;
    int deleted_item =a[*top];
    return deleted_item;
    }
    void display(int a[size]){
     for(int i = top;i > 0;i--){
     printf("element%d\n",a[i]);
     }

   return ;}
     }
