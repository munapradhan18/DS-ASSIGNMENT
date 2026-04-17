#include<stdio.h>
 void sparce(int a[][50],int m,int n)
 {
 	int nz=0,i,j;
 	for(i=0;i<=m-1;i++)
 	{
 		for(j=0;j<=n-1;j++)
		 {
		 	if(a[i][j]!=0)
		 	nz++;
		 }	
	}
	if(nz<(m*n)/2)
	   printf("This is a sparce matrix");
	else
	   printf("this is not a sparce matrix");
 } 
int main (){
 int i,j,a[25][25],m,n;
 printf("Input row and col:");
 scanf("%d%d",&m,&n);
 printf("Input the matrix:\n");
   for(i=0;i<=m-1;i++)
   {
   	 for(j=0;j<=n-1;j++)
   	 {
   	 	scanf("%d",&a[i][j]);	
	 }
   }

	sparce(a,m,n);
	return 0;	
}
