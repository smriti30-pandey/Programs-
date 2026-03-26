//merge sort  25jan,2026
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

void merge(int l,int mid,int u)
{
		int i=l,j=mid+1;
		int arr2[u-l+1];
		int x,k=0;
		while(i<=mid  &&  j<=u)
		{
			if(a[i]<a[j])
			{
				arr2[k]=a[i];
				i++;
				k++;
				
			}else{
				arr2[k]=a[j];
				j++;
				k++;
			}
		}
		
		while (i <= mid) 
		{ 
				arr2[k] = a[i];
				k++;
				i++;
		} 
		 
		 while (j <= u) 
		{
		  		arr2[k] = a[j];
		  		k++;
		  		j++;
		}
		
		for(x=0;x<k;x++)
				a[l+x]=arr2[x];
}

void mergeSort(int l,int u)
{
		if(l<u)
		{
			int mid=(l+u)/2;
			mergeSort(l,mid);
			mergeSort(mid+1,u);
			merge(l,mid,u);
		}
}

int main()
{
		read();
		mergeSort(1,n);
		printf("sorted array\n");
		write();
		
}