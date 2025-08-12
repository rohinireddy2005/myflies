#include<stdio.h>
#include<stdlib.h>
struct jobseq{
	int id;
	int profit;
	int deadline;
};
typedef struct jobseq JOB;
void Sortjobprofit(JOB job[] ,int n){
	int i,j,k;
	JOB temp;
	for(i=0;i<n-1;i++){
		for(j=0;j<n-i-1;j++){
			if(job[j].profit<job[j+1].profit){
				temp=job[j];
				job[j]=job[j+1];
				job[j+1]=temp;
			}
		}
	}
	for(i=0;i<n;i++)
	{
		printf("%d ",job[i].profit);
	}
	printf("\n");
}
int findMaxDeadline(JOB job[],int n){
	int max=job[0].deadline,i;
	for(i=1;i<n;i++){
		if(job[i].deadline>max)
		{
			max=job[i].deadline;
		}
	}
	printf("max : %d\n",max);
	return max;
}
void JobSeqDeadlines(JOB job[],int n){
int maxdeadline,slots[10],i,j,maxprofit;
	Sortjobprofit(job,n);
	maxdeadline=findMaxDeadline(job,n);
	for(i=0;i<maxdeadline;i++){
		slots[i] =-1;
	}
	for(i=0;i<n;i++){
		for(j=job[i].deadline-1;j>=0;j--){
			if(slots[j]==-1){
				slots[j]=job[i].id;
				maxprofit=maxprofit+job[i].profit;
				break;
			}
		}
	}
	printf("The max profit  is : %d\n",maxprofit);
	printf("Optimal solution is : ");
	for(i=0;i<maxdeadline;i++){
		printf("%d ",slots[i]);
	}
}
void main(){
	JOB a[20];
	int i,j,n;
	printf("Enter the no of jobs : ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("Enter job%d : ",i+1);
		scanf("%d%d%d",&a[i].id,&a[i].deadline,&a[i].profit);
	}
JobSeqDeadlines(a,n);
}
