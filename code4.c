//prime number

#include<stdio.h>

int main(void){
    int n;scanf("%d",&n);
    for (int i=2;i<10;i++){
        if(n%i==0){
            printf("it is not prime");
            break;
        }
        else{
            printf("it is prime");
            break;
        }
    }
    


}