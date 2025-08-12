//program on nqueens
#include<stdio.h>
#include<stdlib.h>
int board[20][20];
int N;
int totalsol;
void nqueens(int rows)
{
	int cols;
	if(rows>N)
	{
	
		totalsol++;
		printsol();
		return;
	}
	for(cols=1;cols<=N;cols++)
	{
		if(isSafeToPlace(rows,cols))
		{
			board[rows][cols]=1;
			nqueens(rows+1);
			board[rows][cols]=0;
			
		}
	}
}
int isSafeToPlace(int rows,int cols)
{
	int i,j;
	for(i=1;i<rows;i++)
	{
		if(board[i][cols]==1)
		return 0;
	}
	for(i=rows-1,j=cols-1;i>0&&j>0;i--,j--)
	{
		if(board[i][j]==1)
		{
			return 0;
		}
	}
	for(i=rows-1,j=cols+1;i>0&&j<=N;i--,j++)
	{
		if(board[i][j]==1)
		{
			return 0;
		}
	}
	return 1;
}
void printsol(){
	int i,j;
	printf("placement of queens : \n");
	for(i=1;i<=N;i++){
		for(j=1;j<=N;j++){
			if(board[i][j]==1)
			{
				printf("Q");
			}
			else
			{
				printf(". ");
			}
		}
		printf("\n");
	}
	printf("\n");
	}
void main(){
	int i,j,rows;
	printf("enter rows: ");
	scanf("%d",&rows);
    printf("enter N value: ");
    scanf("%d",&N);
   nqueens(rows);
    printf("total sol: %d\n",totalsol);
    
}
