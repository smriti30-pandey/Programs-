//graph implementation (7jan,2026)
#include<stdio.h>
#include<stdlib.h>
void matread(int a[10][10],int *n,int *m)
{		
		int i,j,p,q;
		printf("enter no of vertices\n");
		scanf("%d",n);
		printf("enter no of edges\n");
		scanf("%d",m);
		
		//initializing the matrix to 0
		for(int i= 1;i<=*n;i++){
			for(int j=1;j<=*n;j++){
				a[i][j]=0;
			}
		}
		
		//input pair of vertices
		printf("enter %d pairs of  vertices\n",*m);
		for(i=1;i<=*m;i++){
			scanf("%d %d",&p,&q);
			a[p][q]=1;
			a[q][p]=1;		
		}
}

//print the matrix
void matWrite(int a[10][10],int n)
{
		int i,j;
		for(i=1;i<=n;i++)
		{
			for(j=1;j<=n;j++)
					printf("%d ",a[i][j]);
			printf("\n");
			
	    }
}

int main(){
	int a[10][10],m,n;
	matread(a,&n,&m);
	matWrite(a,n);
	
}