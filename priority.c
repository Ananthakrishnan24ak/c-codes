#include<stdio.h>

typedef struct process{
	int pid;
	int priority;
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
		printf("Enter PID, Arrival, Burst, Priority: ");
		scanf("%d%d%d%d",&p[i].pid,&p[i].arrival,&p[i].burst,&p[i].priority);
		p[i].done = 0;
	}

	int completed = 0;
	int time = 0;
	int totwat = 0, tottat = 0;

	while(completed < n){
		int idx = -1;
		int highestPriority = -1; // smaller number = higher priority

		for(int i=0;i<n;i++){
			if(p[i].arrival <= time && p[i].done == 0){
				if(p[i].priority > highestPriority){
					highestPriority = p[i].priority;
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

	printf("\nPID\tPRI\tAT\tBT\tCT\tTAT\tWT\n");

	for(int i=0;i<n;i++){
		printf("%d\t%d\t%d\t%d\t%d\t%d\t%d\n",
			p[i].pid,p[i].priority,p[i].arrival,
			p[i].burst,p[i].completion,
			p[i].turnaround,p[i].waiting);
	}

	printf("\nAverage Waiting Time = %.2f\n",(float)totwat/n);
	printf("Average Turnaround Time = %.2f\n",(float)tottat/n);
}
