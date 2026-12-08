#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int arr[n][n];
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	int max_row[n],min_col[n];
	for(int i=0;i<n;i++)
	{
		max_row[i]=arr[i][0];
		for(int j=0;j<n;j++)
		{
			if(arr[i][j]>max_row[i])
			max_row[i]=arr[i][j];
		}
	}
	
	for(int i=0;i<n;i++)
	{
		min_col[i]=arr[0][i];
		for(int j=0;j<n;j++)
		{
			if(arr[j][i]<min_col[i])
			min_col[i]=arr[j][i];
		}
	}
	
	int is_found=0;
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			if(arr[i][j]==max_row[i]&&arr[i][j]==min_col[j])
			{
				printf("%d %d %d\n",i,j,arr[i][j]);
				is_found=1;
			}
		}
	}
	if(!is_found)
	{
		printf("NO\n");
	}
	return 0;
}
