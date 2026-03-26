//collapsing find  25 jan , 2026
#include<stdio.h>
#include<stdlib.h>
int p[20],n;

int collapsing_find(int i)
{
		int j,k=i;
		while(p[k]>0){
				k=p[k];
		}
		j=i;
		while(j!=k)
		{
				int temp=p[j];
				p[j]=k;
				j=temp;
		}
		return k;
}

void set_union(int i,int j){
	
		p[i]=j;
		printf("union successfull\n");
	
}

void display(){
		printf("array elements with their parents\n");
		for(int i=1;i<=n;i++){
			printf("child=%d    parent=%d",i,p[i]);
			printf("\n");
		}
}
int main(){
		int i,j,choice;
		int k,t;
		printf("enter number of elements\n");
		scanf("%d",&n);
		for(i=1;i<=n;i++){
				p[i]=-1;
		}
		do{
			printf("\n1) union \n 2) find\n 3) dispaly \n 4) exit\n");
			printf("enter your choice\n");
			scanf("%d",&choice);
			switch(choice){
					case 1:printf("enter values of i and j\n");
							scanf("%d%d",&i,&j);
							
							k=collapsing_find(i);
							t=collapsing_find(j);
							if(k==t) {
									printf("union not allowed,already in same set\n");
							}
							else{
								set_union(k,t);
							}
							break;
					case 2: printf("enetr value to find\n");
							scanf("%d",&i);
							printf("%d",collapsing_find(i));
							break;
					case 3:display();
							break;
			}
		}while(choice!=4);
}