//adjacency list  21 jan,2026
#include<stdio.h>
#include<stdlib.h>

typedef struct node{
	int data;
	struct node* next;
}node;

struct node* head;

 node*create()

node* binsert(node* p,int y){
		 
		p=(node*)malloc(sizeof(node));
		p->data=y;
		p->next=NULL;
		if(head==NULL)
				head=p;	
		else{
				p->next=head;
				head=p;
		}
		return head;
}

int main()
{
		int n,i,j;
		node *a[20];
		printf("Enter no of vertices\n");
		scanf("%d",&n);
		for(i=1;i<=n;i++){
			a[i]=NULL;
		}
		for(i=1;i<=n;i++){
				printf("enter the adjacent vertices for %d",i);
				scanf("%d",&j);
				
		}
		while(j!=-999)
		{
				a[i]=binsert(a[i],j);
				scanf("%d",&j);
		}
}