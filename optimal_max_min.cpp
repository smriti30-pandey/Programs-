#include<stdio.h>   //18jan,2026
#include<stdlib.h>
int a[50],n;

void read()
{
		printf("enter the size of array\n");
		scanf("%d",&n);
		printf("enter elements of the array\n");
		for(int i=1;i<=n;i++)
				scanf("%d",&a[i]);
	
}
void write()
{
	for(int i=1;i<=n;i++){
		printf("%d",a[i]);
		printf("\n"); 
	}
}

void max_min(int i,int j,int *max,int *min)
{
		int max1,min1,mid;
		if(i==j)
		{
			*max=a[i];
			*min=a[i];
		}
		else if(i==j-1){
			if(a[i]>a[j]){
				*max=a[i];
				*min=a[j];
			}
			else{
				*max=a[j];
				*min=a[i];
			}
		}
		else{
			mid=(i+j)/2;
			max_min(i,mid,max,min);
			max_min(mid+1,j,&max1,&min1);
			if(max1>*max)
					*max=max1;
			
			if(min1<*min)
					*min=min1;
					
		}

}

int main()
{
		int max,min;
		int i=1;
		read();
		max_min(i,n,&max,&min);
		printf("maximun element of array = %d",max);
		printf("\n");
		printf("minimum element of array = %d",min);
		
}