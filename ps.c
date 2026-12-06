#include<stdio.h>

int main(){

    int b[10],tat[10],w[10],pr[10],p[10];
    int n,i,j,temp;
    float avgw=0,avgtat=0;

    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){

        p[i]=i+1;

        printf("Enter burst time of process %d : ",i+1);
        scanf("%d",&b[i]);

        printf("Enter priority of process %d : ",i+1);
        scanf("%d",&pr[i]);

    }
    
    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(pr[i]>pr[j])
            {
                temp=pr[i];
                pr[i]=pr[j];
                pr[j]=temp;

                temp=b[i];
                b[i]=b[j];
                b[j]=temp;

                temp=p[i];
                p[i]=p[j];
                p[j]=temp;
            }
        }
    }


    w[0]=0;
    for(i=1;i<n;i++){
        w[i]=w[i-1]+b[i-1];
    }

    for(i=0;i<n;i++){
        tat[i]=b[i]+w[i];
    }

    printf("\nProcess\tBurst Time\tPriority\tWaiting Time\tTurnaround Time\n");

    for(i=0;i<n;i++){
        printf("P%d\t%d\t\t%d\t\t%d\t\t%d\n",
            p[i], b[i], pr[i], w[i], tat[i]);
    }

    for(i=0;i<n;i++){
        avgw+=w[i];
        avgtat+=tat[i];
    }

    printf("%f\n",avgw);
    printf("%f",avgtat);

    avgw/=n;
    avgtat/=n;

    printf("%f\n",avgw);
    printf("%f",avgtat);

}
