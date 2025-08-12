#include<stdio.h>
int merge(int a[],int low ,int mid,int high);
int main()
{
	int n,i,a[10],low,high;
	printf("enter size: ");
	scanf("%d",&n);
	printf("enter array: ");
	for(i=0;i<n;i++)
	scanf("%d",&a[i]); 
	low=0;
	high=n-1;
	merge_sort(a,low,high);
	printf("after sorting: ");
	for(i=0;i<n;i++)
	{
		printf("%d",&a[i]);
	}
}
int merge_sort(int a[],int low,int high)
{
	int mid;
	if(low<high)
	{
		mid=(low+high)/2;
		merge_sort(a,low,mid);
		merge_sort(a,mid+1,high);
		merge(a,low,mid,high);
	}
	
}
int merge(int a[],int low,int mid,int high)
{ int i,j,k,r,b[20];
	i=low;
	j=mid+1;
	k=1;
	while(i<=mid&&j<=high)
	{
		if(a[i]<=a[j])
		{
			b[k]=a[i];
			i++;
		}
		else
		{
			b[k]=a[j];
			j++;
		}
		k++;
	}
	if(i<=mid)
	{
		for(r=i;r<=mid;r++)
		{
			b[k]=a[r];
			k++;
		}
			
		}
		else
		{
			for(r=j;r<=high;r++)
			{
				b[k]=a[r];
				k++;
			}
		}
	}
		

