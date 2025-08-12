#include<stdio.h>
int insertion_sort(int a[],int n);
int main()
{
	int a[20],n,i;
	printf("enter size: ");
	scanf("%d",&n);
	printf("array elements: ");
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	for(i=0;i<n;i++)
	{
		printf("%d",a[i]);
	}

}
int insertion_sort(int a[],int n)
{
	int i,j,temp;
	for(i=0;i<n;i++)
	{
		temp=a[i];
		j=i-1;
		while(j>=0&&j>temp)
		{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=temp;
	}
	printf("after insertion sort: ");
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
}
