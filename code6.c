#include<stdio.h>

int main(void){
    int n,orginal;
    printf("enter a number:");
    scanf("%d",&n);
    int org=n;
    int rev=0;
    int remainder;
    while(n!=0){
        remainder=n%10;
        rev=rev*10+remainder;
        n=n/10;
    }
    if (rev==org){
        printf("it is a palindrome");
    }
    else{
        printf("it is not a palindrome");
    }
}