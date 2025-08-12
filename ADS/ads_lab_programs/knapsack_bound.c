 //program on knapscack
#include<stdio.h>
#include<stdlib.h>
int includevalue,excludevalue;
int weights[50],profits[50];
int m,n;

int Knapsack(int i,int currentweight,int currentprofit )
{
	int includevalue=0;
	if(i==n)
	{
		return currentprofit;
	}
	if(currentweight>m)
	return currentprofit;
	if(currentweight+weights[i]<=m)
	{
		includevalue=Knapsack(i+1,currentweight+weights[i],currentprofit+profits[i]);
	}
	excludevalue=Knapsack(i+1,currentweight,currentprofit);
	return max(includevalue,excludevalue);
}
int max(int a,int b)
{	if(a>b)
{
	return a;
}
else
{
	return b;
}
}
int main()
{ 
int i;
	printf("Enter  items: ");
	scanf("%d",&n);
	printf("Enter capacity : ");
	scanf("%d",&m);
	printf("Enter weights: ");
	for(i=0;i<n;i++)
	{
	scanf("%d",&weights[i]);
    }
	printf("Enter the profits: ");
	for(i=0;i<n;i++)
	{
	scanf("%d",&profits[i]);
    }
	int maxprofit = Knapsack(0,0,0);
	printf("Maximum profit : %d\n",maxprofit);

	}
	
