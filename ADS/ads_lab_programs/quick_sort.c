#include<stdio.h>
void quick_sort(int [],int ,int );
void main()  
{
	int i,j,low,high,n,a[20];
	printf("enter size: ");
	scanf("%d",&n);

	low=0;
	high=n-1;
	printf("array elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	quick_sort(a,low,high);
	printf("sorted element:");
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
}
 void quick_sort(int a[],int low,int high)
{int p;
if(low<high)
{
p=partition(a,low,high);
	quick_sort(a,low,p-1);
	quick_sort(a,p+1,high);
   }
}
int partition(int a[],int low ,int high)
{
	int pivot,i,j,temp;
	pivot=a[low];
	i=low;
	j=high;
	while(i<j)
	{
		while(a[i]<=pivot&&i<j)
		i++;
		while(a[j]>pivot)
		j--;
		if(i<j)
		{
			 temp=a[i];
			a[i]=a[j];
			a[j]=temp;
		}
	}
	temp=a[low];
	a[low]=a[j];
	a[j]=temp;
	return j;

	
}
