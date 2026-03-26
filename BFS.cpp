//breadth first traversal   7 jan,26
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
# define max 50
int a[100][100];
//int queue[100];
//int f=-1;
//int r=-1;

void push(int q[],int *f,int *r,int val)
{
	if(*r==max)  printf("overflow\n");
	
	if(*f==0){
		*f=1;
		*r=1;
	}else *r=*r+1;
	
	q[*r]=val;	
}

int pop(int q[],int *f,int *r)
{
	int val;
	if(*f!=0){
		val=q[*f];
		if(*f==*r)
		{
			*f=0;
			*r=0;
		}
		
		*f=*f+1;
		return val;
	}
	else printf("underflow\n");
}

void print(int q[],int f,int r)
{
		int i;
		
		for(i=f;i<=r;i++){
			printf("%d ",q[i]);
			printf("\n");
		}
		
}
int main()
{
		int q[max],y;
		int f=0,r=0;
		push(q,&f,&r,12);
		push(q,&f,&r,17);
		push(q,&f,&r,45);
		push(q,&f,&r,67);
		print(q,f,r);
		y=pop(q,&f,&r);
		printf("%d ",y);
		y=pop(q,&f,&r);
		printf("%d ",y);
		y=pop(q,&f,&r);
		printf("%d ",y);
		printf("\n");
		
		print(q,f,r);
	
}