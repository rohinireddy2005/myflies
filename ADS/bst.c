#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node*left;
	struct node*right;
}*head,*temp,*neww;
struct node *create(int value)
{
	neww=(struct node*)malloc(sizeof(struct node));

	neww->data=value;
	neww->left=NULL;
	neww->right=NULL;
	return neww;
}
struct node*insertion(struct node*root, int value)
{


	if(root==NULL)
	{
		return create(value);   
	}
	if(value<root->data)
	{
			root->left=insertion(root->left,value);
	}
	else if(value>root->data)
	{
			root->right=insertion(root->right,value);
	}
	return root;
}
struct node *inorder(struct node*root)
{
	if(root!=NULL)
	{
		inorder(root->left);
		printf("%d\n",root->data);
		inorder(root->right);
	}
	
}
int main()
{
struct node*root=NULL;
while(1){

	int ch,value;
	printf("**menu**");
	printf("1.insertion 2.display:\n");
	printf("enter choice");
	scanf("%d",&ch);
	
	switch(ch)
	{
		case 1:	
		printf("value: ");
	      scanf("%d",&value);
		root=insertion(root,value);
			break;
		case 2:
		inorder(root);
		break;
		case 3:
		exit(0);
		break;
		default:
		printf("enter valid choice");
		break;
	}
}
	
}
