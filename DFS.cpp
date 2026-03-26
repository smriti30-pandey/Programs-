// DFS traversal of graph  //11 jan,2026
#include<stdio.h>
#include<stdlib.h>
	int a[10][10],m,n;
	int visited[20];
	
void Gread()
{		
		int i,j,p,q;
		printf("enter no of vertices\n");
		scanf("%d",&n);
		printf("enter no of edges\n");
		scanf("%d",&m);
		
		//initializing the matrix to 0
		for(int i= 1;i<=n;i++){
			for(int j=1;j<=n;j++){
				a[i][j]=0;
			}
		}
		
		//input pair of vertices
		printf("enter %d pairs of  vertices\n",m);
		for(i=1;i<=m;i++){
			scanf("%d %d",&p,&q);
			a[p][q]=1;
			a[q][p]=1;		
		}
}

//print the matrix
void Gwrite()
{
		int i,j;
		for(i=1;i<=n;i++)
		{
			for(j=1;j<=n;j++)
					printf("%d ",a[i][j]);
			printf("\n");
			
	    }
}

void DFS(int v)
{
		int visited[n+1],w;
		printf("%d ",v);
		
		visited[v]=1;
		for(w=1;w<=n;w++)
		{
				if(a[v][w]==1)
					if(visited[w]==0)
						DFS(w);
		}
		
}

int main(){
	int v;
	Gread();
	Gwrite();
	printf("enter start vertex\n");
	scanf("%d",&v);
	for(int i=1;i<=n;i++)
				visited[i]=0;
				
	DFS(v);
}