#include<stdio.h>
#include<stdlib.h>

int G[20][20], n, m, x[20];

void Gread()
{
    int i, j, p, q;
    printf("Enter number of vertices:\n");
    scanf("%d", &n);

    printf("Enter number of edges:\n");
    scanf("%d", &m);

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
    while(1) {
        x[k] = (x[k] + 1) % (n + 1);

        if(x[k] == 0)
            return;

        if(G[x[k-1]][x[k]] == 1) {
            
            for(int j = 1; j <= k - 1; j++) {
                if(x[j] == x[k])
                    break;
            }

            if(j== k) 
			{
                if(k < n || (k == n && G[x[n]][x[1]] == 1))
                    return;
            }
        }
    }
}

void Hamiltonian(int k)
{
    while(1)
    {
        nextVal(k);

        if(x[k] == 0)
            return;

        if(k == n) {
            for(int i = 1; i <= n; i++)
                printf("%d ", x[i]);
            printf("\n");
        }
        else {
            Hamiltonian(k + 1);
        }
    }
}

int main()
{
    Gread();
    Gwrite();

    for(int i = 1; i <= n; i++)
        x[i] = 0;

    x[1] = 1;  // start from vertex 1
    Hamiltonian(2);

    return 0;
}