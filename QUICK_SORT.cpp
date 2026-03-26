//quick sort using pivot as last element  25 jan,2025
#include<stdio.h>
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
		int y=a[u];
		int i=l;
		
		for(int j=l;j<=u-1;j++)
		{
			if(a[j]<y){
				int temp=a[i];
				a[i]=a[j];
				a[j]=temp;
				
				i++;
			}
		}
		
		int temp=a[i];
		a[i]=a[u];
		a[u]=temp;
		
		return i;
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
