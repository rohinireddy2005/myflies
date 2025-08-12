#include <stdio.h>
#include<stdlib.h>
#define N 100
int stack[N];
int top = -1;
int visited[N];
int queue[N];
int front = -1;
int rear = -1;
int adj[N][N];
void push(int );
int pop();
void enqueue(int );
int dequeue();
void DFS(int,int );
void BFS(int,int);
void DFS(int source,int n){
	int i;
	for(i=1;i<=n;i++){
		visited[i]=0;
	}
	push(source);
	visited[source]=1;
	printf("%d ",source);
	while(top!=0){
		for(i=1;i<=n;i++){
			if(adj[stack[top]][i]==1&&visited[i]==0)
			{
				push(i);
				visited[i]=1;
				printf("%d ",i);
				break;
			}
			if(i==n){
				pop();
			}
		}
	}
	print("\n");  
}
void BFS(int source,int n){
	int i,j;
	for(i=1;i<=n;i++){
		visited[i]=0;
				
	}
	visited[source]=1;
	enqueue(source);
	while(front<=rear)
	{
		j=dequeue();
		printf("%d ",j);
		for(i=1;i<=n;i++){
		if(adj[j][i]==1&&visited[i]==0)
		{
			enqueue(i);
			visited[i]=1;
		}
	}
	}
}
void push(int value) 
{ top=top+1;
        stack[top] = value;
    }


int pop() {
        return stack[top--];
    }
void enqueue(int element) {
	rear=rear+1;
        queue[rear] = element;
    }
int dequeue(){
	front =front+1;
	int element = queue[front];
	return element;
}
void main(){
	int ch,v,i,j,n;
		printf("Enter number of vertices : ");
		scanf("%d",&n);
		printf("Adjacency matrix is : ");
		for(i=0;i<n;i++){
			for(j=0;j<n;j++){
				scanf("%d",&adj[i][j]);
			}
		}
		while(1){
			printf("1.DFS 2.BFS 3.exit\n");
			printf("Enter your choice : ");
			scanf("%d",&ch);
			switch(ch){
			case 1:
					printf("Enter source vertex : ");
				scanf("%d",&v);
			DFS(v,n);
			break;
			case 2:
				printf("Enter source vetex: ");
				scanf("%d",&v);
			BFS(v,n);
			break;
			case 3:
			exit(0);
			break;				
		}
	}
}
	
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
