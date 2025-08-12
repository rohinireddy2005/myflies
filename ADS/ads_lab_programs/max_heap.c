#include<stdio.h>
#include<stdlib.h>
void insert();
void deleteMax();
void buildMaxheap();
void maxheapify(int i);
void display();
int n=0;
int a[20];
void insert()
{
	int ele;
n++;
	printf("enter an ele to insert");  
	scanf("%d",&ele);
	a[n]=ele;

	printf("insertion successful\n");
	buildMaxheap();
	
}
void deleteMax(){
	printf("deleted ele %d",a[1]);
	a[1]=a[n];
		n--;
	buildMaxheap();
	
}
void buildMaxheap()
{
	int j;
	for(j=n/2;j>=1;j--)
{
	maxheapify(j);
}
}
void  maxheapify(int i)
{
	int left,right,large,temp;
	left=2*i;
	right=(2*i)+1;
	if(left>n)
	return ;
	if(a[left]>a[i]&&left<=n)
	large=left;
	else
	large=i;
	if(a[right]>a[large]&&right<=n)
	{
		large=right;
	}
	if(large!=i)
		{
			temp=a[i];
			a[i]=a[large];
			a[large]=temp;
		maxheapify(large);
		}
	}
	void display()
	{ int i;
		for(i=1;i<=n;i++)
		{
		printf("%d ",a[i]);	
		}
		printf("\n");
	}

	
void main()
{
while(1){
	int c;
	printf("**menu**\n");
	printf("enter choice :");
	scanf("%d",&c);
	switch(c)
	{
		case 1:printf("insertion process:\n");
		insert();
		break;
		case 2:
			printf("deletion process\n");
			deleteMax();
			break;
		case 3:
				printf("displaying\n");
				display();
				break;
		case 4:
			exit(0);
	
		default:
			printf("wrong choice\n");
	}
}
}

