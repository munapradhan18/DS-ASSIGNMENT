#include<stdio.h>
 void bubble_sort(int a[],int n)
 {
 	int i,j,c;
 	for(j=1;j<=n-1;j++)
 	{
 	   for(i=0;i<=n-1-j;i++)
		{
			if(a[i]>a[i+1])
			{
				c=a[i];
				a[i]=a[i+1];
				a[i+1]=c;
			}
		}	
	}
	 printf("print the array after sorting:");
	 for(i=0;i<=n-1;i++)
	 printf("\n%d",a[i]);
 }
 
int main (){
	int i,a[50],n;
	printf("Input the length of the array:");
	scanf("%d",&n);
	printf("Input the array:");
	for(i=0;i<=n-1;i++)
	scanf("%d",&a[i]);
	bubble_sort(a,n);
	return 0;
}
