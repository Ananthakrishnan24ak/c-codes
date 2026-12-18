#include<stdio.h>

int main(void){
    int n,remainder,rev=0;
    scanf("%d",&n);
    printf("%d\n",n);

    while (n!=0){
        remainder=n%10;
        rev=rev*10+remainder;
        n=n/10;
    }   
    printf("reversed number:%d",rev);
}