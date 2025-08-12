#include<stdio.h>
#include<stdlib.h>
void insert();
void deleteMin();
void buildMinheap();
void minheapify(int i);
void display();
int n;
int a[20];
void insert()
{
	n=0;  
	int ele;
	n++;
	printf("enter an ele to insert");  
	scanf("%d",&ele);
	a[n]=ele;

	printf("insertion successful\n");
	buildMinheap();
	
}
void deleteMin(){
	printf("deleted ele %d",a[1]);
	a[1]=a[n];
		n--;
	buildMinheap();
	
}
void buildMinheap()
{
	int j;
	for(j=n/2;j>=1;j--)
{
	minheapify(j);
}
}
void  minheapify(int i)
{
	int left,right,small,temp;
	left=2*i;
	right=(2*i)+1;
	//if(left<n)
//return ;
	if(a[left]<a[i]&&left<=n)
	small=left;
	else
	small=i;
	if(a[right]<a[small]&&right<=n)
	{
		small=right;
	}
	if(small!=i)
		{
			temp=a[i];
			a[i]=a[small];
			a[small]=temp;
		minheapify(small);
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
			deleteMin();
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

