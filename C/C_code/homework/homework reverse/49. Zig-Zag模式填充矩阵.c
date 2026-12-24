#include<stdio.h>
int main()
{
	int ans[105][105];
	int m,n;
	scanf("%d %d",&m,&n);
	int i=0,j=0;
	int cnt=1;
	for(int s=0;s<=m+n-2;s++)
	{
		int i_min=s-(n-1);
		if(i_min<0)
		{
			i_min=0;
		}
		int i_max=s;
		if(i_max>m-1)
		{
			i_max=m-1;
		}
		if(s%2==0)
		{
			for(int i=i_max;i>=i_min;i--)
			{
				int j=s-i;
				ans[i][j]=cnt;
				cnt++;
			}
		}else 
		{
			for(int i=i_min;i<=i_max;i++)
			{
				int j=s-i;
				ans[i][j]=cnt;
				cnt++;
			}
		}
	 } 
	 for(int i=0;i<m;i++)
	 {
	 	for(int j=0;j<n;j++)
	 	{
	 		if(j!=0)
	 		{
	 			printf(" ");
			 }
			 printf("%d",ans[i][j]);
		 }
		 printf("\n");
	 }
	 return 0;
}
