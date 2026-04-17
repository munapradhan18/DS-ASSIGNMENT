#include<stdio.h>
int main (){
	int a[10][10],i,j,m,n;
	printf("Input the row no:");
	scanf("%d",&m);
	printf("Input the col no:");
	scanf("%d",&n);
	printf("Input the matrix:");
	for(i=0;i<=m-1;i++)
	 {
	 	for(j=0;j<=n-1;j++)
	 	{
	 	 	scanf("%d",&a[i][j]);	
		}
	 }
	 printf("Printing the matrix:\n");
	 for(i=0;i<=m-1;i++)
	 {
	 	for(j=0;j<=n-1;j++)
	 	{
	 	 	printf("%d\t",a[i][j]);	
		}
		printf("\n");
	 }
	 return 0;
}
