#include <stdio.h>
#include <stdlib.h>
#define MAX 100

typedef struct{

  int pid;
  int burst_time;
  int waiting_time;
  int turnaround_time;


}process;


   void print_table(process p[], int n);
   void print_gantt_chart(process p[], int n);
   
   
   int main(){
   
   process p[MAX];
   int n;
   int sum_waiting=0;
   int sum_turnaround=0;
   int avg_waiting, avg_turnaround;
     puts("+--------------------------------+");
 printf("|  FCFS- First Come First serve  |\n");
     puts("+--------------------------------+");
   
   //accept the processes
   printf("Enter total number of processes: ");
   scanf("%d", &n);
   
   printf("Enter the burst time for each process\n ");
   for(int i=0; i<n; i++){
      p[i].pid = i+1;
      printf("P[%d]: ",p[i].pid);
      scanf("%d", &p[i].burst_time);
      p[i].waiting_time=p[i].turnaround_time=0; 
   }
   
   //calculate waiting time and turnaround time
   p[0].waiting_time = p[0].turnaround_time = 0;
   
   for(int i=1; i<n; i++){ 
     p[i].waiting_time=p[i-1].waiting_time+p[i-1].burst_time;     
     p[i].turnaround_time=p[i].waiting_time+p[i].burst_time; 
   }
   
   //calculate total waiting time and total turnaround time
   for(int i=0; i<n; i++){
     sum_turnaround+=p[i].turnaround_time;
     sum_waiting+=p[i].waiting_time;
   }
   
   //calculate average waiting time and average turnaround time
   avg_waiting = sum_waiting/n;
   avg_turnaround = sum_turnaround/n;
   
   
   //print table
   puts("----");
   print_table(p, n);
   puts("----");
   printf("\nTotal Waiting Time: %d ",sum_waiting);
   printf("\nAverage Waiting Time:  %d ",avg_waiting);
   printf("\nTotal Turnaround Time: %d",sum_turnaround);
   printf("\nAverage Turnaround Time: %d ",avg_turnaround);
   
   //print ganttchart
   puts("+--------------------------------+");
 printf("|         GANTT CHART            |\n");
   puts("+--------------------------------+");
   printf("\n");
   print_gantt_chart(p,n);
   printf("\n");
   
   return 0;
   }
   
   
   void print_table(process p[], int n){
   
   	puts("+-----+------------+--------------+-----------------+");
   	puts("| PID | Burst Time | Waiting Time | Turnaround Time |");
   	puts("+-----+------------+--------------+-----------------+");
   	for(int i=0; i<n; i++){
   	
      printf("| %2d  |    %2d      |     %2d      |       %2d        |\n",p[i].pid,p[i].burst_time,p[i].waiting_time,p[i].turnaround_time);
   	   puts("+-----+------------+--------------+-----------------+");
   	
   	}
   
   }
   
   void print_gantt_chart(process p[], int n){
   	
   	//top bar
   	printf(" ");
   	for(int i=0; i<n; i++){
   	
   	for(int j=0; j<p[i].burst_time;j++){
           printf("--");
   	}
   	printf(" ");
   	
   	}
   	printf("\n|");
   	
   	//process id
   	for(int i=0; i<n; i++){
   	
   	for(int j=0; j<p[i].burst_time-1;j++){
           printf(" ");
   	}
   	printf("P%d",p[i].pid);
   	for(int j=0; j<p[i].burst_time-1;j++){
          printf(" ");
   	}
   	printf("|");
   	
   	}
   	printf("\n");
   	
   	//bottom bar
   	for(int i=0; i<n; i++){
   	
   	for(int j=0; j<p[i].burst_time;j++){
           printf("--");
   	}
   	printf(" ");
   	
   	}
   	printf("\n|");
   	
   	//timeline
   	printf("0");
   	for(int i=0; i<n; i++){
   	  for(int j=0; j<p[i].burst_time;j++){
           printf("  ");
   	}
   	if(p[i].turnaround_time>9){
   	   printf("\b");
   	}
   	printf("%d",p[i].turnaround_time);	
   	}
   	
   
   }
