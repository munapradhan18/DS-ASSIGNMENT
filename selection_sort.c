#include<stdio.h>
 void selection_sort(int a[],int n)
 {
 	int i,j,c;
 	for(i=0;i<=n-2;i++)
 	  {
	   for(j=i+1;j<=n-1;j++)
	     {
	     	if(a[i]>a[j])
	     	{
	     	  c=a[i];
			  a[i]=a[j];
			  a[j]=c;	
			}
		 }
	  }
	  printf("print the array after sorting:");
	  for(i=0;i<=n-1;i++)
	  printf("\n%d",a[i]);
 }
 int main (){
	int i,n,a[35];
	printf("Input the length of the array:");
	scanf("%d",&n);
	printf("Input the array elements:");
	for(i=0;i<=n-1;i++)
	scanf("%d",&a[i]);
	selection_sort(a,n);
	return 0;
}

