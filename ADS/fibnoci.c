#include<stdio.h>
int fib(int a[],int ,int);
void min(int ,int);
int main()
{
	int a[30],i,n,key;
	printf("enter size: ");
	scanf("%d",&n);
	printf("enter array elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d ",&a[i]);
	}
	printf("enter key: ");
	scanf("%d",&key);
	int pos;
	pos=fib(a,key,n);
	printf("%d found at %d",key,pos);
	}
	void min(int a,int b)
	{
		if(a<b)
		{
			return a;
		}
		else
		{
			return b;
		}
	}
	int fib(int a[],int key,int n)
	{
		int f,f1,f2,off;
		f2=0;
		f1=1;
		f=f1+f2;
		off=0;
		while(f<n)
		{
			f2=f1;
			f1=f;
			f=f1+f2;
			off=0;
		}
		off=-1;
		while(f>1)
		{
			int i=min(off+f2,n-1);
			if(a[i]<key)
			{
				f=f1;
				f1=f2;
				f2=f-f1;
				off=i;
			}
			else if(a[i]>key)
			{
				f=f2;
				f1=f1-f2;
				f2=f-f1;
			}
			else
			return i;
		}
	}
