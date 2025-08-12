#include<stdio.h>
int m,n,i;
int w[100];
int p[100];
int include_value;
int exclude_value;
int Knapsack(int i,int cur_weight,int cur_profit )
{
	int include_value=0;
	if(i==n)
	{
		return cur_profit;
	}
	if(cur_weight>m)
	return cur_profit;
	if(cur_weight+w[i]<=m)
	{
		include_value=Knapsack(i+1,cur_weight+w[i],cur_profit+p[i]);
	}
	exclude_value=Knapsack(i+1,cur_weight,cur_profit);
	return max(include_value,exclude_value);
}
int max(int a,int b)
{
	if(a>b)
	return a;
	else
	return b;
}
int main()
{
	printf("Enter the items: ");
	scanf("%d",&n);
	printf("Enter the capacity : ");
	scanf("%d",&m);
	printf("Enter the weight: ");
	for(i=0;i<n;i++){
	scanf("%d",&w[i]);
}
	printf("Enter the profits: ");
	for(i=0;i<n;i++)
	{
	scanf("%d",&p[i]);
}
	int max_profit = Knapsack(0,0,0);
	printf("Maximum profit : %d\n",max_profit);
}
