#include<stdio.h>
#include<stdlib.h>

typedef struct ed{
    int f;
    int s;
    int wt;
}edge;

int parent[20];

/* ---------- DISJOINT SET ---------- */

void makeSet(int n){
    for(int i=1;i<=n;i++)
        parent[i]=0;
}

int find(int x){
    while(parent[x]!=0)
        x=parent[x];
    return x;
}

void unionSet(int p,int q){
    parent[q]=p;
}

/* ---------- HEAP FUNCTIONS ---------- */

void adjust(edge *a,int i,int n){
    int j;
    edge x;

    x=a[i];
    j=2*i;

    while(j<=n){
        if(j<n && a[j].wt>a[j+1].wt)
            j=j+1;

        if(a[j].wt<x.wt){
            a[j/2]=a[j];
            j=j*2;
        }
        else
            break;
    }

    a[j/2]=x;
}

void heapify(edge *a,int n){
    for(int i=n/2;i>=1;i--)
        adjust(a,i,n);
}

/* ---------- KRUSKAL'S ALGORITHM ---------- */

void kruskals(edge *a,int n,int m){

    int t[20][2];
    int i=0;
    int mc=0;
    int y=m;

    makeSet(n);

    while(i<n-1 && y>0){

        edge e=a[1];     

        a[1]=a[y];
        y--;
        adjust(a,1,y);

        int p=find(e.f);
        int q=find(e.s);

        if(p!=q){
            i++;

            t[i][1]=e.f;
            t[i][2]=e.s;

            mc=mc+e.wt;

            unionSet(p,q);
        }
    }

    printf("\nEdges in Minimum Spanning Tree:\n");

    for(int k=1;k<=i;k++){
        printf("%d -> %d\n",t[k][1],t[k][2]);
    }

    printf("Minimum Cost = %d\n",mc);
}

/* ---------- MAIN FUNCTION ---------- */

int main(){

    edge a[100];
    int n,m;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter number of edges: ");
    scanf("%d",&m);

    printf("Enter edges (source destination weight):\n");

    for(int i=1;i<=m;i++){
        scanf("%d %d %d",&a[i].f,&a[i].s,&a[i].wt);
    }

    printf("\nEntered Graph:\n");

    for(int i=1;i<=m;i++){
        printf("%d %d %d\n",a[i].f,a[i].s,a[i].wt);
    }

    heapify(a,m);

    printf("\nGraph after heapify:\n");

    for(int i=1;i<=m;i++){
        printf("%d %d %d\n",a[i].f,a[i].s,a[i].wt);
    }

    kruskals(a,n,m);

    return 0;
}