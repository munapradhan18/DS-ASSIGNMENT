#include<stdio.h>
 void travrsing(int a[],int n)
 {
 	int i;
 	printf("After the traversing the arrray is:");
 	for(i=0;i<=n-1;i++)
 	printf("\n%d",a[i]);
 }
int main (){
	int i,a[20],n;
	printf("Input n:");
	scanf("%d",&n);
	printf("Input array element:");
	for(i=0;i<=n-1;i++)
	scanf("%d",&a[i]);
	travrsing(a,n);
	return 0;
}
