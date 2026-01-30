#include <stdio.h>

void pline(int x){
	for(int i = 0; i < x; i++){
	printf("-");
	}
	printf("\n");
}

struct PCB{
	int pid, arrival, burst, waiting, turnaround;
};

int main(){
	struct PCB p[10], temp;
	int n;
	float avgwait = 0;
	float avgtat = 0;
	printf("Enter number of processes to be added:");
	scanf("%d",&n);

	for(int i = 0; i < n; i++){
		pline(50);
		printf("Enter Arrival Time For Process P[%d]:",(i+1));
		scanf("%d",&p[i].arrival);
		printf("Enter Burst Time For Process P[%d]:",(i+1));
		scanf("%d",&p[i].burst);
		p[i].pid = i+1;
		pline(50);
	}

	for(int i = 0; i < n-1; i++){
		for(int j = 0; j < n-i-1; j++){
			if(p[j].arrival > p[j+1].arrival){
				temp = p[j];
				p[j] = p[j+1];
				p[j+1] = temp;
			}
		}
	}
	int starttime = 0;
	for(int i = 0; i < n; i++){
		if(starttime < p[i].arrival){
			starttime = p[i].arrival;
		}

		p[i].waiting = starttime - p[i].arrival;
		p[i].turnaround = p[i].waiting + p[i].burst;
		starttime +=p[i].burst;

		avgwait += p[i].waiting;
		avgtat += p[i].turnaround;
	}
	avgwait /= n;
	avgtat /= n;
	pline(50);
	printf("\nProcess\tArrival\tBurst\tWaiting\tTurnaround\n");
    pline(50);
    for(int i = 0; i < n; i++) {
        printf("P[%d]\t\t%d\t\t%d\t\t%d\t\t%d\n", p[i].pid, p[i].arrival, p[i].burst, p[i].waiting, p[i].turnaround);
    }
    pline(50);
    printf("Average Waiting Time: %.2f\n", avgwait);
    printf("Average Turnaround Time: %.2f\n", avgtat);

	return 0;
}
