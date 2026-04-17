#include<stdio.h>
 void  Array_insertion(int a[],int n,int x,int loc)
 {
 	int i;
 	if(loc==n){
 		a[i]=x;
 			 }
	 else{
	 	for(i=n;i>=loc+1;i--)
	 	{
	 		a[i]=a[i-1];
		 }
		  a[loc]=x;
	 }
	 n++;
	 printf("printing the Array after insertation:");
	 for(i=0;i<=n-1;i++)
	 printf("\n%d",a[i]);
  } 
int main (){
	int i,a[50],x,loc,n;
	printf("\nInput lngth of thr Array:");
	scanf("%d",&n);
	printf("\nInput the Array:");
	for(i=0;i<=n-1;i++)
	scanf("%d",&a[i]);
	printf("\nInput x and loc:");
	scanf("%d %d",&x,&loc);
	Array_insertion(a,n,x,loc);
	return 0;
}
