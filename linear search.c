#include<stdio.h>
 void linear_search(int a[],int n,int x)
 {
 	int i;
 	for(i=0;i<=n-1;i++){
 		if(x==a[i])
 	{
 		printf("\n%d is the present in the array:",x);
 		break;
	 }
	 else
	 {
	  continue;
       }
	 }
       if(x!=a[i])
       {
       	printf("\n%d is not present in the array:");
	   }
 }
int main (){
	int i,a[50],n,x;
	printf("\nInput the length of the array:");
	scanf("%d",&n);
	printf("\nInput the array:");
	for(i=0;i<=n-1;i++)
	scanf("%d",&a[i]);
	printf("\nInput the value to be searched:");
	scanf("%d",&x);
	linear_search(a,n,x);
	return 0;
}
