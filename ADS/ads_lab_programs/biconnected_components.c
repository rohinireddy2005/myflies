#include<stdio.h>
#define MAX 20
int adj[MAX][MAX];
int v[MAX],n;
void DFS(int vertex,int n){
	int i;
	v[vertex]=1;
	for(i=1;i<=n;i++){
		if(adj[vertex][i]==1&&v[i]==0){
			DFS(i,n);
		}
	}
}
void findComponents(int n){
	int count,i,vertex;
	for(i=1;i<=n;i++){
		v[i]=0;
		
	}
	count=0;
	for(vertex=1;vertex<=n;vertex++){
		if(v[vertex]==0){
			DFS(vertex,n);
			count++;
			
		}
	}
	printf("Total no of connected components: %d\n",count);
	
}
int main(){
	int i,j,n;
	printf("Enter the no of vertices: ");
	scanf("%d",&n);
	printf("enter the adjacency matrix: \n");
	for(i=1;i<=n;i++){
		for(j=1;j<=n;j++){
			scanf("%d",&adj[i][j]);
		}
	}
	findComponents(n);
}
