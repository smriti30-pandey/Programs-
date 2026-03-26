// program of disjoint set  21 jan,2026
#include<stdio.h>
#include<stdlib.h>
int p[20],n;

int find(int i)
{
		while(p[i]>0)
		{
				i=p[i];
		}
		return i;
}

void set_union(int i,int j)
{
	
		p[i]=j;
		printf("union successfull\n");
	
}

void display()
{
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
							scanf("%d",&i);
							scanf("%d",&j);
							k=find(i);
							t=find(j);
							if(k==t) {
									printf("union not allowed,already in same set\n");
							}
							else{
								set_union(k,t);
							}
							break;
					case 2: printf("enter value to find\n");
							scanf("%d",&i);
							
							printf("%d",find(i));
							break;
					case 3:display();
							break;
			}
		}while(choice!=4);
} 