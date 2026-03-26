#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int x[20], n;
int cnt=0;

int place(int k, int i){
    int flag = 1;

    for(int j = 1; j <= k-1; j++){
        if((i == x[j]) || (abs(k-j) == abs(i-x[j]))){
            flag = 0;
            break;   
        }
    }

    return flag;
}

void nqueen(int k){
    for(int i = 1; i <= n; i++){
        if(place(k, i) == 1){
            x[k] = i;

            if(k == n){
                for(int j = 1; j <= n; j++)
                    printf("%d ", x[j]);
                printf("\n");
                cnt++;
            }
            else{
                nqueen(k + 1);
            }
        }
    }
}

int main(){
    printf("Enter number of queens: ");
    scanf("%d", &n);

    nqueen(1);
    printf("no of solutions are :%d",cnt);
    return 0;
}

