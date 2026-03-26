#include<stdio.h>   //18 jan,2026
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

int partition(int l,int u)
{
		int x,temp;
		int y=a[l];
		int i=l+1;
		int j=u;
		while(i<j)
		{
				while((i<=u) && (a[i]<y)){
				
					i=i+1;
				}
				while(a[j]>=y){
						j=j-1;
				}
				if(i<j)
				{
					temp=a[i];
					a[i]=a[j];
					a[j]=temp;
					
					i=i+1;
					j=j-1;
					
				}   
		}
		x=a[l];
		a[l]=a[j];
		a[j]=x;
		return j;
}

void quickSort(int l,int u)
{
		int j;
		if(l<u)
		{
			j=partition(l,u);
			quickSort(l,j-1);
			quickSort(j+1,u);
		}
}
int main()
{
		read();
		quickSort(1,n);
		printf("sorted array\n");
		write();
		
}