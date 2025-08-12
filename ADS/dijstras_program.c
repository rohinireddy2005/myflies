#include<stdio.h>
#include<stdlib.h>
int visited[10];
int graph[10][10];
void dijkstras(int graph[10][10] ,int ,int);
void dijkstras(int graph[10][10],int src,int n)
{
	int i,cnt,u,v;
	int distance[10];
	for(i=1;i<=n;i++){
		visited[i]=0;
		distance[i]=999;		
	}
	distance[src]=0;
	int isUnvisited,hasEdge,isReachable,isShortPath;
	for(cnt=1;cnt<=n-1;cnt++)
	{
		u=findMinDistance(distance,visited,n);
		visited[u]=1;
		for(v=1;v<=n;v++)
		{
			isUnvisited= !visited[v];
			hasEdge =(graph[u][v])!=0;
			isReachable =distance[u]!=999;
			isShortPath =(distance[u]+graph[u][v]) < distance[v];
			if(isUnvisited && hasEdge && isReachable && isShortPath)
			{
				distance[v]=distance[u]+graph[u][v];				
			}
		}
	}
	printf("vertex\tvisited distance from source\n");
    for(i=1;i<=n;i++)
	{
		printf("%d\t%d\n",i,distance[i]);
	}
}
		int findMinDistance(int distance[],int visited[],int n)
		{ int i;
			int min=999,minIndex=-1;
			for(i=1;i<=n;i++){
				if(!visited[i] && distance[i]<min){
					min=distance[i];
					minIndex=i;
				}
			}
			return minIndex;
		}
	void main()
	{
		printf("main menu\n");
		int n,graph[10][10];
		int v,src,i,j;
		printf("enter n value: ");
		scanf("%d",&n);
		printf("enter scr vertex: ");
		scanf("%d",&src);
		printf(" enter no of vertices ");
		scanf("%d",&v);
		printf("enter adjacent matrices: ");
		for(i=1;i<=v;i++){
			for(j=1;j<=v;j++){
				scanf("%d",&graph[i][j]);
			}
		}
	dijkstras(graph,src,n);	
	}
	
	

