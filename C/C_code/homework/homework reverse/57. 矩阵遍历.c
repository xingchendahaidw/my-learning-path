#include<stdio.h>
int a[105][105];
int main()
{
	int row,col;
	scanf("%d %d",&row,&col);
	for(int i=0;i<row;i++)
	{
		for(int j=0;j<col;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(int i=0;i<row;i++)
	{
		for(int j=0;j<col;j++)
		{
			if(j!=0)
			{
				printf(" ");
			}
			printf("%d",a[i][j]);
		}
		printf("\n");
	}
	int left=0;
	int right=col-1;
	int up=0;
	int down=row-1;
	int first=1;
	while(1)
	{
		for(int i=up;i<=down;i++)
		{
			if(!first)
			{
				printf(" ");
			}
			printf("%d",a[i][left]);
			first=0;
		}
		left++;
		if(left>right)
		{
			break;
		}
		for(int i=left;i<=right;i++)
		{
			printf(" ");
			printf("%d",a[down][i]);
		}
		down--;
		if(up>down)
		{
			break;
		}
		for(int i=down;i>=up;i--)
		{
			printf(" ");
			printf("%d",a[i][right]);
		}
		right--;
		if(left>right)
		{
			break;
		}
		for(int i=right;i>=left;i--)
		{
			printf(" ");
			printf("%d",a[up][i]);
		}
		up++;
		if(up>down)
		{
			break;
		}
	}
	return 0;
}
