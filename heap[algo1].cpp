//heap using first algorithm (5jan,2026)
#include<stdio.h>
#include<stdlib.h>

void read(int a[],int n)
{
	printf("enter elements of the array\n");
	for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
	
}
void write(int a[],int n)
{
	for(int i=1;i<=n;i++)
	{
		printf("%d",a[i]);
		printf("\n"); 
	}
}

//max heap ke liye
void insert(int a[],int i)
{
		int x=a[i];
		while(i>1 && a[i/2]<x)
		{
				a[i]=a[i/2];
				i=i/2;
		}
		a[i]=x;
}

//min heap ke liye
void insert2(int a[],int i)
{
		int x=a[i];
		while(i>1 && a[i/2]>x)
		{
				a[i]=a[i/2];
				i=i/2;
		}
		a[i]=x;
}

//main function 
int main()
{
	int a[100],n,i;
	printf("enter size of array\n");
	scanf("%d",&n);
	read(a,n);
	for(i=2;i<=n;i++)  //creates max heap
	{
			insert(a,i);
	}
	write(a,n);
	for(i=2;i<=n;i++)
	{
			insert2(a,i);
	}
	write(a,n);
}