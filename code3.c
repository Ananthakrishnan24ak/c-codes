#include<stdio.h>

int main(void){
    int n;printf("enter the number:");scanf("%d",&n);
    int first=0,second=1,next;
    for (int i =0;i<n;i++){
        printf("%d\t",first);
        next=first+second;
        first=second;
        second=next;
    }
}