#include<stdio.h>
#include<stdlib.h>
//4 jan,2026
void read(int a[],int n)
{
	printf("enter elements of the array\n");
	for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
	
}
void write(int a[],int n)
{
	for(int i=1;i<=n;i++){
		printf("%d",a[i]);
		printf("\n"); 
	}
}

//adjust will rearrange the elements of array rooted at i into max heap
//given: subtrees rooted at 2i and 2i+1 are already max heaps
void adjust(int a[],int i,int n)
{
	int x=a[i];
	int j=2*i;
	while(j<=n){
		if(j<n && a[j]<a[j+1])
		{
				j=j+1;	
		}
		if(a[j]>x)
		{
			a[j/2]=a[j];
			j=2*j;
		}
		else break;
	}
	a[j/2]=x;
}
void heapify(int a[],int n)
{
	
	for(int i=n/2;i>=1;i--)
		adjust(a,i,n);
	
}


void heapSort(int a[],int n)
{  //fuction to sort the elements using max heap 
	heapify(a,n);                //aescending order sort
	int temp;
	for(int i=n;i>=2;i--)
	{
		temp=a[i];
		a[i]=a[1];
		a[1]=temp;
		adjust(a,1,i-1);
		
	}
}


int main()
{
	int a[100],n;
	
	printf("enter size of array\n");
	
	scanf("%d",&n);
	
	read(a,n);
	
	//creating max heap
	heapify(a,n);
	printf("heap array below:\n");
	write(a,n);
	
	//sorting the heap 
	heapSort(a,n);
	printf("sorted array below:\n");
	write(a,n);
	
}