#include<stdio.h>
#include<stdlib.h>
struct AVLNode{
	int data;
	struct AVLNode *left;
	struct AVLNode *right;
	int height;
};
typedef struct AVLNode* NODE;
NODE root=NULL;
NODE createNode(int key){
	NODE newnode;
	newnode=(NODE)malloc(sizeof(struct AVLNode));
	newnode->left=NULL;
	newnode->right=NULL;
	newnode->data=key;
	newnode->height=1;
	return newnode;
	
}
NODE rightRotation(NODE y)
{
	NODE x=y->left;
	NODE t2=x->right;
	x->right=y;
	y->left=t2;
	y->height=max(getHeight(y->left),getHeight(y->right))+1;
	x->height=max(getHeight(x->left),getHeight(x->right))+1;
	return x;
	
}
NODE leftRotation(NODE x)
{
	NODE y=x->right;
	NODE t2=y->left;
	y->left=x;
	x->right=t2;
	x->height=max(getHeight(x->left),getHeight(x->right))+1;
	y->height=max(getHeight(y->left),getHeight(y->right))+1;
	return y;
}
int getHeight(NODE n)
{
	if(n==NULL)
	{
		return 0;
		
	}
	else
	return n->height;
}
int max(int a,int b){
	if(a>b){
		return a;
	}
	else 
	return b;
	}

int getBalanceFactor(NODE N)
{
	if(N==NULL)
	return 0;
	 return (getHeight(N->left)-getHeight(N->right));
}
NODE insert(NODE node,int key)
{
	
	if(node==NULL)
		return createNode(key);
	else if(key<node->data)
	node->left=insert(node->left,key);
	else if(key>node->data)
	node->right=insert(node->right,key);
	else
	return node;
     updateHeight(node);
	return balanceTree(node,key);
	
}
void updateHeight(NODE node)
{
	if(node!=NULL){
			node->height=max(getHeight(node->left),getHeight(node->right))+1;
	}
}
NODE balanceTree(NODE node,int key){
	int bal;
	bal=getBalnceFactor(node);
	if(bal>1&&key<node->left->data)
	return rightRotation(node);
	if(bal<-1&&key>node->right->data)
	return leftRotation(node);
	if(bal>1&&key>node->left->data)
	{
		node->left=leftRotation(node->left);
		return  rightRotation(node);
	}
	if(bal<-1&&key<node->right->data)
	{
		node->right=rightRotation(node->right);
		return leftRotation(node);
	}
	return node;
	
}
NODE deleteNode(NODE root,int key){
	NODE temp;
	if(root==NULL){
		return root;
	}
	else if(key<root->data)
	root->left=deleteNode(root->left,key);
	else if(key>root->data)
	root->right=deleteNode(root->right,key);
	else{
		if(root->left==NULL)
		{
			temp=root->right;
			free(root);
			return temp;
			
		}
		else if(root->right==NULL){
			temp=root->left;
			free(root);
			return temp;
			
		}
		else{
			temp=minValueNode(root->right);
			root->data=temp->data;
			root->right=deleteNode(root->right,temp->data);
			updateHeight(root);
			return balanceTree(root,key);
		}
	}
}
NODE minValueNode(NODE N){
	NODE cur=N;
	while(cur->left!=NULL){
		cur=cur->left;
	}
	return cur;
}
int main()
{
	FILE *f;
	int n;
	int choice,key;
	while(1){
		printf("Avltree operations\n 1.Insert a node\n 2.Delete a node\n 3.Inorder traversal \n 4.Exit\n");
		printf("Enter your choice:");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:

					f=fopen("filename.txt","w");
					printf("Enter numbers:");
						scanf("%d",&n);
					while(n!=0){
					putw(n,f);
					root=insert(root,n);
						scanf("%d",&n);
						}
					fclose(f);
				break;
				case 2:
					printf("Enter the value to delete: ");
					scanf("%d",&key);
					root=deleteNode(root,key);
					break;
						case 3:
								exit(0);
							break;
							default:
								printf("Invalid choice");
								
		}
	}
	return 0;
}




