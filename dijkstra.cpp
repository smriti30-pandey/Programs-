//dijkstra's algorithm
#include<stdio.h>
#include<stdlib.h>
# define INF 999

int  main(){
	void gread(int cost[20][20],int *n);
	void gwrite(int cost[20][20],int n);
	void dijkstra(int cost[20][20],int n,int v,int dist[]);
	int cost[20][20],dist[20],n,v;
	gread(cost,&n);
	gwrite(cost,n);
	printf("Enter the source vertex:");
	scanf("%d",&v);
	dijkstra(cost,n,v,dist);
	for(int i=1;i<=n;i++){
		printf("%d",dist[i]);
	}
}

void gread(int cost[20][20],int *n){
	int i,j,num_edges,u,v,w;
	printf("enter no of vertices:");
	scanf("%d",n);
	for(int i=1;i<=*n;i++){
		for(j=1;j<=*n;j++){
			cost[i][j]=INF;
		}
	}
			printf("Enter the number of edges\n");
			scanf("%d",&num_edges);
			printf("Enter edges in format(source destination weeight):\n");
			for(i=1;i<=num_edges;i++){
				scanf("%d %d %d",&u,&v,&w);
				if(w<cost[u][v])  cost[u][v]=w;
			}
}

void gwrite(int cost[20][20],int n){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			printf("%d ",cost[i][j]);
			
		}
		printf("\n");
	}
}

void dijkstra(int cost[20][20],int n,int v,int dist[]){
	int dmin(int *dist,int n,int *s);
	int s[20];
	int i,u,w,min;
	
	for(i=1;i<=n;i++){
		s[i]=0;
		dist[i]=cost[v][i];
	}
	dist[v]=0;
	s[v]=1;
	for(i=1;i<=n-1;i++){
		u=dmin(dist,n,s);
		s[u]=1;
		for(w=1;w<=n;w++){
			if(cost[u][w]!=999)
				
			if((s[w]!=1) && (dist[w]>dist[u]+cost[u][w])){
				dist[w]=dist[u]+cost[u][w];
				
			}
		}
	}
}

int dmin(int *dist,int n,int *s){
	
	int i=1;
	while(s[i]==1)
	    i++;
	int m=i;
	int mdata=dist[i];
	for(int k=i+1;k<=n;k++){
		if(s[k]==0){
			if(dist[k]<mdata){
				m=k;
				mdata=dist[k];
				
			}
		}
	}
	return m;
}