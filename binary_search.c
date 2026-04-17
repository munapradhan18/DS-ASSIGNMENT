#include<stdio.h>
 void binry_search(int a[],int n,int x)
 {
 	int lb=0,ub=n-1;
 	int mid=(lb+ub)/2;
 	while(lb<=ub)
 	{
 		if(x==a[mid])
		{
		 	printf("%d is present in the array",x);
			return;	
		}
		else if (x>a[mid])
		{
			lb=mid+1;		
		}
		else
		 {
		 	ub=mid-1;
		 }	
		 mid=(lb+ub)/2;
	}
		if(lb>ub)
		 {
		 	printf("%d is not present in the array",x);
		 }
 }
int main (){
	int x,a[10],n,i;
	printf("Input the length of the array:");
	scanf("%d",&n);
	printf("Input the element of array:");
	for(i=0;i<=n-1;i++)
	scanf("%d",&a[i]);
	printf("Input the value to be search:");
	scanf("%d",&x);
	binry_search(a,n,x);
	return 0;
}
