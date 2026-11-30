#include<stdio.h>
#define MAXN 100010
int arr[MAXN];
void insertionSort(int arr[],int n)
{    
	int tmp;    
	for(int i=1;i<n;i++)    
	{        
		int current=arr[i];        
		int j=i-1;        
		while(j>=0&&arr[j]>current)        
		{            
			arr[j+1]=arr[j];            
			j--;        
		}        
		arr[j+1]=current;            
	}
}
int main()
{    
	int n;    
	scanf("%d",&n);    
	for(int i=0;i<n;i++)    
	{        
	scanf("%d",&arr[i]);    
	}    
	insertionSort(arr,n);    
	for(int i=0;i<n;i++)    
	{        
	printf("%d ",arr[i]);    
	}    
	return 0;
}
