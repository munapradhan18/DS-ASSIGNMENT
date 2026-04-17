#include<stdio.h>
 void insertion_sort(int a[],int n)
 {
 	int i,j,temp;
 	for(i=0;i<=n-1;i++)
 	{
 		temp=a[i];
 		j=i-1;
 		while(temp<a[j]&&j>=0)
 		{
 			a[j+1]=a[j];
 			j=j-1;
		 }
		 a[j+1]=temp;
	 }
	 printf("printing the insertion_sort array:");
	 for(j=0;j<=n-1;j++)
	 printf("%d\t",a[j]);
 }
int main (){
	int i,a[50],n;
	printf("Enter the size of array:");
	scanf("%d",&n);
	printf("Enter the element of the array:");
	for(i=0;i<=n-1;i++)
	scanf("%d",&a[i]);
	insertion_sort(a,n);
	return 0;	
}
