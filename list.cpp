//adjacency list  21 jan,2026
#include<stdio.h>
#include<stdlib.h>

typedef struct node{
	int data;
	struct node* next;
}node;

node* create(node *h,int i)
{
		int j;
		h=NULL;
		printf("enter the vertices for %d ",i);
		scanf("%d",&j);
		while(j!=999)
		{
				h=binsert(h,j);
				scanf("%d",&j);
				
		}
		return h;
}

void binsert()
{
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