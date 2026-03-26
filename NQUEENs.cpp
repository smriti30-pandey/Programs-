#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int x[20], n;

int place(int k, int i){
    for(int j = 1; j <= k-1; j++){
        if((i == x[j]) || (abs(k-j) == abs(i-x[j]))){
            return 0;   // position not safe
        }
    }
    return 1;   // position safe
}

void nqueen(int k){
    for(int i = 1; i <= n; i++){
        if(place(k, i)){
            x[k] = i;

            if(k == n){
                for(int j = 1; j <= n; j++)
                    printf("%d ", x[j]);
                printf("\n");
            }
            else{
                nqueen(k+1);
            }
        }
    }
}

int main(){
    printf("Enter the size of board: ");
    scanf("%d", &n);

    nqueen(1);
    return 0;
}