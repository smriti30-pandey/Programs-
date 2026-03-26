#include<stdio.h> //22 march.2026
#include<stdlib.h>
//graph coloring 
int G[20][20], n, m, x[20], c;

void Gread()    //input the graph
{
    int i, j, p, q;
    printf("Enter number of vertices:\n");
    scanf("%d", &n);

    printf("Enter number of edges:\n");
    scanf("%d", &m);

    // Initialize matrix
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            G[i][j] = 0;
        }
    }

    printf("Enter %d pairs of vertices:\n", m);
    for(i = 1; i <= m; i++) {
        scanf("%d %d", &p, &q);
        G[p][q] = 1;
        G[q][p] = 1;
    }
}

void Gwrite()
{
    int i, j;
    printf("Adjacency Matrix:\n");
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++)
            printf("%d ", G[i][j]);
        printf("\n");
    }
}

void nextVal(int k)
{
    int j;
    while(1) {
        x[k] = (x[k] + 1) % (c + 1);

        if(x[k] == 0)
            return;

        for(j = 1; j <= k - 1; j++) {
            if(G[k][j] == 1 && x[j] == x[k])
                break;
        }

        if(j == k)
            return;
    }
}

void mColoring(int k)
{
    while(1) {
        nextVal(k);

        if(x[k] == 0)
            return;

        if(k == n) {
            for(int i = 1; i <= n; i++)
                printf("%d ", x[i]);
            printf("\n");
        }
        else {
            mColoring(k + 1);
        }
    }
}

int main()
{
    Gread();
    Gwrite();

    printf("Enter number of colors available:\n");
    scanf("%d", &c);

    for(int i = 1; i <= n; i++)
        x[i] = 0;

    mColoring(1);

    return 0;
}