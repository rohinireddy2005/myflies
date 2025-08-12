//program on 0/1 knapsack program
#include<stdio.h>
#include<stdlib.h>
int T[20][20];
void knapsack(int n,int m,int profits[],int weights[])
{
     T[n+1][m+1];
	int i,j,tm,maxvalue;
	for(i=0;i<=n;i++)
	{
		for(j=0;j<=m;j++)
		{
			if(i==0||j==0)
			{
				T[i][j]=0;
			}
			else if(j-weights[i-1]>=0)
			{
				T[i][j]=max(T[i-1][j],(profits[i-1]+T[i-1][j-weights[i-1]]));
				
			}
			else{
				T[i][j]=T[i-1][j];
			}
		}
	}
	maxvalue=T[n][m];
	printf("Total profit earned : %d\n",maxvalue);
	tm=m;
	for(i=n;i>0;i--){
		if(maxvalue!=T[i-1][tm]){
			printf("Item: %d,profit: %d,weight: %d\n",i,profits[i-1],weights[i-1]);
			maxvalue=maxvalue-profits[i-1];
			tm=tm-weights[i-1];
		}
	}
	/*for(i=0;i<n;i++){
		for(j=0;j<n;j++)
		{
			printf("%d",T[i][j]);
		}
	}*/
}
int max(int a,int b)
{
if(a>b)
{
return a;
}
else	
{	
return b;
}
}
void main(){
	int weights[20],profits[20];
	int n,m,i,j;
    printf("enter no of items: ");	
    scanf("%d",&n);
    printf("enter capacity : ");
	scanf("%d",&m);
	printf("enter profits: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&profits[i]);
    }
    printf("enter weights: ");
	for(j=0;j<n;j++)
	{
		scanf("%d",&weights[j]);
	}
		knapsack(n,m,profits,weights);
		printf("final matrix form: \n");
		for(i=0;i<=n;i++){
		for(j=0;j<=m;j++)
		{
			printf("%d ",T[i][j]);
		}
	
	     printf("\n");
	 }
	
		}
