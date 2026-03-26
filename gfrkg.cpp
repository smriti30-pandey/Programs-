// store graph in form of array of edges
#include<stdio.h>
#include<stdlib.h>

typedef struct ed{
    int f;
    int s;
    int wt;
} edge;

void adjust(edge *a, int i, int n){
    int j;
    edge x;

    x = a[i];
    j = 2 * i;

    while(j <= n){
        if(j < n && a[j].wt > a[j+1].wt){
            j = j + 1;
        }

        if(a[j].wt < x.wt){
            a[j/2] = a[j];
            j = j * 2;
        }
        else
            break;
    }

    a[j/2] = x;
}

void heapify(edge *a, int n){
    int i;

    for(i = n/2; i >= 1; i--){
        adjust(a, i, n);
    }
}

kruskals(int *a,int mc,int *t,int m){
	while(i<n-1){
		a=a[i].f;
		b=a[i].s;
		c=a[i].wt;
		a[i]=a[y];
		y=y-1;
		adjust(a,1,y);
		p=find(a);
		q=find(q);
		
		if(p!=q){
			i=i+1;
			t[i][1]=a;
			t[i][2]=b;
			mc=mc+c;
			union(p,q);
		}
	}
}
int main(){
    edge a[100];
    int t[20][2]
    int n, m;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &m);

    if(m >= 100){
        printf("Too many edges!\n");
        return 0;
    }

    printf("Enter edges (source destination weight):\n");

    for(int i = 1; i <= m; i++){
        scanf("%d %d %d", &a[i].f, &a[i].s, &a[i].wt);
    }

    printf("\nEntered Graph:\n");

    for(int i = 1; i <= m; i++){
        printf("%d %d %d\n", a[i].f, a[i].s, a[i].wt);
    }

    heapify(a, m);

    printf("\nGraph after heapify:\n");

    for(int i = 1; i <= m; i++){
        printf("%d %d %d\n", a[i].f, a[i].s, a[i].wt);
    }
	
	
    return 0;
}