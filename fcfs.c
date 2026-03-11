#include<stdio.h>
#include<stdlib.h>

typedef struct process{
	int pid;
	int arrival;
	int burst;
	int completion;
	int turnaround;
	int waiting;
}process;

int main(void){
	
	int n;
	int totwat=0;
	int tottat=0;
	
	printf("Enter the number of process: ");
	scanf("%d",&n);
	
	process p[n];
	
	for(int i=0;i<n;i++){
		printf("Enter the pid: ");
		scanf("%d",&p[i].pid);
		
		printf("Enter the arrival time: ");
		scanf("%d",&p[i].arrival);
		
		printf("Enter the burst time: ");
		scanf("%d",&p[i].burst);
	}
	
	// Sort by arrival time
	process temp;
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(p[i].arrival > p[j].arrival){
				temp = p[i];
				p[i] = p[j];
				p[j] = temp;
			}
		}
	}
	
	int time=0;
	
	for(int i=0;i<n;i++){
		
		if(time < p[i].arrival){
			time = p[i].arrival;   // CPU idle case
		}
		
		p[i].completion = time + p[i].burst;
		p[i].turnaround = p[i].completion - p[i].arrival;
		p[i].waiting = p[i].turnaround - p[i].burst;
		
		time = p[i].completion;
		
		totwat += p[i].waiting;
		tottat += p[i].turnaround;
	}
	
	float avg_waiting = (float)totwat / n;
	float avg_turnaround = (float)tottat / n;
	
	printf("\nPID\tAT\tBT\tCT\tTAT\tWT\n");
	
	for(int i=0;i<n;i++){
		printf("%d\t%d\t%d\t%d\t%d\t%d\n",
		       p[i].pid,
		       p[i].arrival,
		       p[i].burst,
		       p[i].completion,
		       p[i].turnaround,
		       p[i].waiting);
	}
	
	printf("\nAverage waiting time = %.2f\n",avg_waiting);
	printf("Average turnaround time = %.2f\n",avg_turnaround);
	
	return 0;
}
