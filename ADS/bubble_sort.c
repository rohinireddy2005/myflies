#include<stdio.h>
int main()
{
	int i,j,n,temp,a[10];
	printf("enter size:");
	scanf("%d",&n);
	printf("enter array elements: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	
	}
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("array elements after bubble sort:");
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
}
