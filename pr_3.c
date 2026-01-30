/*Write a C program to compute and print the average waiting time,
average turnaround time and CPU burst times for the given list of
processes. Display/print the Gantt chart for first come first serve, shortest
job first, priority scheduling and round robin scheduling algorithm.*/

#include<stdio.h>
#include <limits.h>


void findavgwaitingtime(int processes[], int n,int bt[], int wt[], int at[]){

  wt[0]=0;

  for(int i=1; i<n; i++){
	wt[i]=bt[i-1]+wt[i-1]-at[i-1];		
  }
	
}

void findavgturnaroundtime(int processes[], int n, int bt[], int wt[], int tat[]){

  for(int i=0; i<n; i++){
    tat[i] = wt[i]+bt[i];
  }
  
}
void displayganttchart(int processes[], int n, int bt[], int wt[], int at[]){
    int completion[n];
    int time = 0;
    int min_at[n];

    // Initialize completion time
    for (int i = 0; i < n; i++)
        completion[i] = 0;

    printf("---------------Gantt Chart---------------\n");
    printf("|");
    while (1) {
        int idx = -1;
        int min_at = INT_MAX;

        // Find the process with the earliest arrival time among the arrived processes
        for (int i = 0; i < n; i++) {
            if (at[i] <= time && at[i] < min_at) {
                min_at = at[i];
                idx = i;
            }
        }

        if (idx == -1)
            break;

        // Print the process
        printf("  P%d   |", processes[idx]);

        // Update time
        time += bt[idx];

        // Mark the process as completed
        completion[idx] = 1;
    }
    printf("\n");
}

void findavgtime(int processes[], int n, int bt[], int at[]){
  int total_tat=0; 
  int total_wt=0;
  int wt[n], tat[n];
  
  displayganttchart(processes, n, bt, wt, at);
  
  findavgwaitingtime(processes, n, bt, wt, at);
  
  findavgturnaroundtime(processes, n, bt, wt, tat);
  
  printf("\nProcess\tArrival Time\tBurst Time\tWaiting Time\tTurn Around Time\n");
  for(int i=0; i<n; i++){
   printf("%d",processes[i]);
   printf("\t%d",at[i]);
   printf("\t%d",bt[i]);
   printf("\t%d",wt[i]);
   printf("\t%d",tat[i]);
   printf("\n");
  }
}

int main(){

//fcfs
int n;
int at[n];
int bt[n];
int processs[n];
   printf("First Come First Serve\n");
   printf("Enter how many processes you want?\n");
   scanf("%d",&n);
	for(int i=0; i<n; i++){
	  printf("Enter Process No.\n");
	  scanf("%d",&processs[i]);
	  printf("Enter Process Arrival Time.\n");
	  scanf("%d",&at[i]);
	  printf("Enter Process Burst Time.\n");
	  scanf("%d",&bt[i]);
	}


findavgtime(processs, n, bt, at);
return 0;
}
