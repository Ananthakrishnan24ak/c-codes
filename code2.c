//factorial code 

#include<stdio.h>

int main(void){
    int n,fac=1;
    printf("enter the number:");scanf("%d",&n);
    for (int i =1;i<=n;i++){
        fac=i*fac;
    }
    printf("factorial :%d",fac);
}