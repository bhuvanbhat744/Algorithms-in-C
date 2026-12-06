#include<stdio.h>

int main(){
    int b[20],w[20],tat[20];
    int n,i,j;
    float avgw=0,avgtat=0;

    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
    printf("Enter burst time of process %d : ",i+1);
    scanf("%d",&b[i]);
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

    printf("%f\n",avgw);
    printf("%f",avgtat);

    avgw/=n;
    avgtat/=n;

    printf("%f\n",avgw);
    printf("%f",avgtat);

}