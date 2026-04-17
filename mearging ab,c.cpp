#include<stdio.h>
 void array_mearging(int a[],int n1,int b[],int n2)
 {
 	int i,j,c[90];
 	for(i=0;i<=n1-1;i++)
 	{
 		c[i]=a[i];
	}
	for(i=n1,j=0;j<=n2-1;j++,i++)
	{
		c[i]=b[j];
	}
	printf("After mearged the array:");
	for(i=0;i<=(n1+n2)-1;i++)
	printf("\n%d",c[i]);
 }
int main (){
	int i,a[20],n1,b[20],n2;
	printf("Input the length of 1st array:");
	scanf("%d",&n1);
	printf("Input the element of 1st array:");
	for(i=0;i<=n1-1;i++)
	scanf("%d",&a[i]);
	printf("Input the length oh 2nd array:");
	scanf("%d",&n2);
	printf("Input the element of 2nd array:");
	for(i=0;i<=n2-1;i++)
	scanf("%d",&b[i]);
	array_mearging(a,n1,b,n2);
	return 0;
}
