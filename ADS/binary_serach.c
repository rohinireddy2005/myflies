#include<stdio.h>
int main()
{
	int a[20],low,high,mid,search,i,n,key=0;
	printf("enter size: ");
	scanf("%d",&n);
	printf("enter array :");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("search element: ");
	scanf("%d",&search);
	low=0;
	high=n-1;
    while(low<=high)
    {
    	mid=(low+high)/2;
    	if(search==a[mid])
    	{
    		
    		printf("%d is present at %d ",search,mid);
    		key++;
    		break;
		}
		else if(search<a[mid])
		{
			high=mid-1;
		}
		else
		{
			low=mid+1;
		}
	}
	if(key==0)
	{
		printf("%d is not found\n",search);
	}
}
