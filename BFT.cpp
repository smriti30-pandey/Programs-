// bfs traversal for directed graph and disconnected graph (11 jan.2026)
#include<stdio.h> //11 jan,2026
#include<stdio.h>
#define max 20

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
			//a[q][p]=1;		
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


void push(int queue[],int *f,int *r,int val)
{
	if(*r==max)  printf("overflow\n");
	
	if(*f==0){
		*f=1;
		*r=1;
	}else *r=*r+1;
	
	queue[*r]=val;	
}

int pop(int queue[],int *f,int *r)
{
	int val;
	if(*f!=0){
		val=queue[*f];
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

void bfs(int v)
{
		int queue[max],u,w;
		
		int f=0,r=0;
		printf("%d ",v);
		visited[v]=1;
		u=v;
		
				
		while(1)
		{
				for(w=1;w<=n;w++)
				{
						if(a[u][w]==1)
						{
							if(visited[w]==0){
								visited[w]=1;
								printf("%d ",w);
								push(queue,&f,&r,w);
							}
						}
				}
				if(f==0) break;
				else 
					u=pop(queue,&f,&r);
		}
}

void bft(int v)
{
		bfs(v);
		for(int i=1;i<=n;i++){
		
				if(visited[i]==0)
					bfs(i);
		}
}

int main(){
	int v;
	Gread();
	Gwrite();
	printf("Enter start vertex\n");
	scanf("%d",&v);
	for(int i=1;i<=n;i++)
				visited[i]=0;
	bft(v);
	
}
