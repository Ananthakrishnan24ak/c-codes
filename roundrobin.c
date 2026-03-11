#include<stdio.h>

typedef struct process{
    int pid;
    int arrival;
    int burst;
    int remaining;
    int completion;
    int turnaround;
    int waiting;
}process;

int main(){
    int n, tq;
    printf("Enter number of processes: ");
    scanf("%d",&n);

    process p[n];

    for(int i=0;i<n;i++){
        printf("Enter PID, Arrival Time, Burst Time: ");
        scanf("%d%d%d",&p[i].pid,&p[i].arrival,&p[i].burst);
        p[i].remaining = p[i].burst;
    }

    printf("Enter Time Quantum: ");
    scanf("%d",&tq);

    int time = 0;
    int completed = 0;
    int totwat = 0, tottat = 0;

    while(completed < n){

        int executed = 0; // to check if any process ran in this cycle

        for(int i=0;i<n;i++){

            if(p[i].arrival <= time && p[i].remaining > 0){

                executed = 1;

                if(p[i].remaining > tq){
                    time += tq;
                    p[i].remaining -= tq;
                }
                else{
                    time += p[i].remaining;
                    p[i].remaining = 0;

                    p[i].completion = time;
                    p[i].turnaround = p[i].completion - p[i].arrival;
                    p[i].waiting = p[i].turnaround - p[i].burst;

                    totwat += p[i].waiting;
                    tottat += p[i].turnaround;

                    completed++;
                }
            }
        }

        // If no process executed, CPU idle
        if(executed == 0){
            time++;
        }
    }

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

    printf("\nAverage Waiting Time = %.2f\n",(float)totwat/n);
    printf("Average Turnaround Time = %.2f\n",(float)tottat/n);

    return 0;
}
