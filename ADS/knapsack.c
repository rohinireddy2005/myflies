struct knapsack{
	int profit;
	int weight;
	double ratio;
};
typedef struct knapsack Item;
void knapsack(Item items[],int n,int capacity)
{
	int curweg,i,remcap;
	double totalprofit;
	sortRatio(items,n);
	curweg=0;
	totalprofit=0.0;

	for(i=0;i<n;i++)
	{
		if(items[i].weight+curweg<=capacity){
			curweg=curweg+items[i].weight;
			totalprofit=totalprofit+items[i].profit;
		}
		else{
			remcap=capacity-curweg;
			totalprofit=totalprofit+items[i].profit*(double)(remcap/items[i].weight);
			break;
			}
		}
		void sortRatio(Item items[],int n)
		{ int i,j,temp;
			for(i=0;i<n-1;i++)
			{
				for(j=0;i<n-i-1;j++){
					if(items[i].weight>items[j])
					swap(i,j);
				}
			}
		}
		profit("max profit earned=%lf",totalprofit);
		
	}
	int main(){
		int items[20];
		int n,i,capacity;
		scanf("%d",&n);
		items[]={};
		sacnf("%d",&capacity);
		knapsack(items,n,capacity)
	}
	

