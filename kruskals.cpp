//store graph in form of array of edges
#include<stdio.h>
#include<stdlib.h>

typedef struct ed{
	int f;
	int s;
	int wt;
}edge;

void adjust(edge *a,int i,int n){
	int j;
	edge x;
	x=a[i];
	j=2*i;
	while(j<=n){
		if((j<n)  && (a[j].wt>a[j+1].wt)){
			  j=j+1;
		}
		if(a[j].wt<x.wt){
			a[j/2]=a[j];
			j=j*2;
		}
		else break;
	}
		a[j/2]=x;
}

void heapify(edge *a,int n)
{
	int i;
	for(i=n/2;i>=1;i--)
	{
		adjust(a,i,n);
	}
}
int main(){
	edge a[20];
	int n,m;
	printf("Enter no of vertices\n");
	scanf("%d",&n);
	printf("Enter no of edges\n");
	scanf("%d",&m);
	printf("Enter pair of vertices in the form (source destination weight)\n");
	
	for(int i=1;i<=m;i++)
		scanf("%d%d%d", &a[i].f, &a[i].s, &a[i].wt);
	
	
	printf ("entered graph\n");
	
	for(int i=1;i<=m;i++){
		printf("%d %d %d", a[i].f, a[i].s,a[i].wt);
		printf("\n");
	}
	heapify(a,m);
	printf("graph after heapify funtion\n");
	for(int i=1;i<=m;i++){
		printf("%d %d %d ", a[i].f, a[i].s,a[i].wt);
		printf("\n");
	}
} 

