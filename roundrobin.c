#include<stdio.h>
int main(){
    int b[20],w[20],t[20],rem[20];
    int time=0,completed=0,n,i,tq;

    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("\nEnter the burst time for process %d: ",i);
        scanf("%d",&b[i]);
    }

    for(i=0;i<n;i++){
        rem[i]=b[i];
    }

    printf("\nEnter the time quantum: ");
    scanf("%d",&tq);

    while(completed<n){
        for(i=0;i<n;i++){
            if(rem[i]>0){
                if(rem[i]>tq){
                    rem[i]-=tq;
                    time+=tq;
                }
                else{
                    time+=rem[i];
                    w[i]=time-b[i];
                    t[i]=time;
                    rem[i]=0;
                    completed++;
                }
            }
        }
    }

    printf("\nP\tBT\tWT\tTAT\n");

    for(i=0;i<n;i++){
        printf("%d\t%d\t%d\t%d\n",i,b[i],w[i],t[i]);
    }

    return 0;
}

    

