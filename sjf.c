#include<stdio.h>

int main(){
    int p[10],b[20],w[20],tat[20];
    int n,i,j,temp1,temp2;
    float avgw=0,avgtat=0;

    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
    printf("Enter burst time of process %d : ",i+1);
    scanf("%d",&b[i]);
    p[i]=i;
    }

    for(i=0;i<n;i++){
        for(j=i;j<n;j++){
            if(b[i]>b[j]){
                temp1=b[i];
                temp2=p[i];

                b[i]=b[j];
                p[i]=p[j];

                b[j]=temp1;
                p[j]=temp2;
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

    for(i=0;i<n;i++){
        avgw+=w[i];
        avgtat+=tat[i];
    }

    printf("\n\t Processes \t waiting time \t turnaround time\n");

    for(i=0;i<n;i++) printf("\t P%d \t %d \t\t %d\n",p[i],w[i],tat[i]);

    avgw/=n;
    avgtat/=n;

    printf("%f\n",avgw);
    printf("%f",avgtat);

}