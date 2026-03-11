#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<unistd.h>
#include<pthread.h>

void main(){
	int a,b,c,fd[2];
	int four;
	int b_square;
	int result;
	printf("enter the value of a,b,c:");
	scanf("%d %d %d",&a,&b,&c);
	pipe(fd);
	pid_t pid;
	pid=fork();
	if(pid==0){
		close(fd[0]);
		four=(4*a*c);
		write(fd[1],&four,sizeof(four));
		close(fd[1])
	}
	else if(pid>0){
		close(fd[1]);
		b_square=b*b;
		read(fd[0],&four,sizeof(four));
		result=sqrt(b_square-four);
		printf("result:%d",result);
		close(fd[0]);
		wait(50);
	}
	else{
		printf("fork failed");
	}
}
