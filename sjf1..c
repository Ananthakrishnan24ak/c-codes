#include<stdio.h>
#include<stdlib.h>

typedef struct process{
	int pid;
	int arrival;
	int burst;
	int completion;
	int turnaround;
	int waiting;
	int done;
}process;

int main(){
	int n;
	printf("Enter number of processes: ");
	scanf("%d",&n);

	process p[n];

	for(int i=0;i<n;i++){
		printf("Enter PID, Arrival, Burst: ");
		scanf("%d%d%d",&p[i].pid,&p[i].arrival,&p[i].burst);
		p[i].done = 0;
	}

	int completed = 0;
	int time = 0;
	int totwat = 0, tottat = 0;

	while(completed < n){
		int idx = -1;
		int minBurst = 9999;

		for(int i=0;i<n;i++){
			if(p[i].arrival <= time && p[i].done == 0){
				if(p[i].burst < minBurst){
					minBurst = p[i].burst;
					idx = i;
				}
			}
		}

		if(idx != -1){
			p[idx].completion = time + p[idx].burst;
			p[idx].turnaround = p[idx].completion - p[idx].arrival;
			p[idx].waiting = p[idx].turnaround - p[idx].burst;

			time = p[idx].completion;

			totwat += p[idx].waiting;
			tottat += p[idx].turnaround;

			p[idx].done = 1;
			completed++;
		}
		else{
			time++; // CPU idle
		}
	}

	printf("\nPID\tAT\tBT\tCT\tTAT\tWT\n");

	for(int i=0;i<n;i++){
		printf("%d\t%d\t%d\t%d\t%d\t%d\n",
			p[i].pid,p[i].arrival,p[i].burst,
			p[i].completion,p[i].turnaround,p[i].waiting);
	}

	printf("\nAverage Waiting Time = %.2f\n",(float)totwat/n);
	printf("Average Turnaround Time = %.2f\n",(float)tottat/n);
}
