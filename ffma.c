#include<stdio.h>

int main(){
    int bsize[10],psize[10],pno,bno,flags[10],i,j,allocation[10],n;

    for(i=0;i<n;i++){
        flags[i]=0;
        allocation[i]=-1;
    }

    printf("Enter number of blocks:");
    scanf("%d",&bno);
    for(i=0;i<n;i++){
        printf("enter size of block %d",i+1);
        scanf("%d",&bsize[i]);
    }

    printf("Enter number of processes:");
    scanf("%d",&pno);
    for(i=0;i<n;i++){
        printf("enter size of process %d",i+1);
        scanf("%d",&psize[i]);
    }

    for(i=0;i<pno;i++){
        for(j=0;j<bno;j++){
            if(flags[j]==0 && bsize[j]>=psize[i]){
                allocation[j]=i;
                flags[j]=1;
                break;
            }
        }
    }

    printf("\nBlock No.\tBlock Size\tProcess No.\tProcess Size\n");
    for (i = 0; i < bno; i++){
        printf("%d\t\t%d\t\t", i + 1, bsize[i]);
        if(flags[i]==1) printf("%d\t\t%d\n", allocation[i] + 1,psize[allocation[i]]);
        else printf("Not allocated: ");
    }


    return 0;
}