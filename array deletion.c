#include<stdio.h>
 void array_deletion (int a[],int n,int loc)
 {
 	int i;
 	printf("%d is the deleted element:",a[loc]);
 	if(loc==n-1)
 	n--;
 	else
 	 {
 	 	for(i=loc;i<=n-2;i++)
 	 	 {
 	 	 	a[i]=a[i+1];
		   }
		   n--;
	  }
	  printf("printing the array after deletion:");
	  for(i=0;i<=n-1;i++)
	  printf("\n%d",a[i]);
 }
int main(){
	int a[50],n,loc,i;
	printf("\nInput the length of the Array: ");
	scanf("%d",&n);
	printf("\n Input the Array:");
	for(i=0;i<=n-1;i++)
	scanf("%d",&a[i]);
	printf("\nInput the loc:");
	scanf("%d",&loc);
		 array_deletion (a,n,loc);
	 return 0;
}
