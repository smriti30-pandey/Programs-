//graph implementation (5jan,2026)
#include<stdio.h>
#include<stdlib.h>

int main(){
	int a[100][100];
	int p,q,i,j,n,m;
	printf("enter no of vertices\n");
	scanf("%d",&n);
	printf("enter no of edges\n");
	scanf("%d",&m);
	//initializing all the values of the matrix to 0
	
	for(int i= 1;i<=n;i++){
			for(int j=1;j<=n;j++){
				a[i][j]=0;
			}
	}
	printf("enter 6 pairs of  vertices\n");
	for(i=1;i<=m;i++){
			scanf("%d %d",&p,&q);
			a[p][q]=1;
			a[q][p]=1;
			
	}
	printf("adjacency matrix for the graph \n");
	for(i=1;i<=n;i++){
			for(j=1;j<=n;j++)
					printf("%d ",a[i][j]);
			printf("\n");
			
	}	
}