#include<stdio.h>
int main(){
	int i,j,m,n,a[10][10];
	printf("Input row and col:");
	scanf("%d%d",&m,&n);
	printf("Inpt the matrix:\n");
	for(i=0;i<=m-1;i++)
	{
		for(j=0;j<=n-1;j++)
		{
			scanf("%d",&a[i][j]);
		}	
	}
	printf("print the transpose above matrix:\n");
	for(i=0;i<=m-1;i++)
	{
		for(j=0;j<=n-1;j++)
		{
			printf("%d\t",a[j][i]);
		}
		printf("\n");
	}
	return 0;
}
