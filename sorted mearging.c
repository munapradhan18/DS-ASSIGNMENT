#include<stdio.h>
void sorted_mearging(int a[],int n1,int b[],int n2)
{
	int i=0,j=0,k=0,c[30];
	while(i<=n1-1 && j<=n2-1)
	{
		if(a[i]>b[j])
		{
			c[k]=b[j];
			k++;
			j++;
		}
		else
		{
			c[k]=a[i];
			k++;
			i++;
		}
	}
		if(j==n2)//a is left
		{
			for(i=i;i<=n1-1;i++,k++)
			c[k]=a[i];
		}
		else//b is left
		{
			for(j=j;j<=n2-1;j++,k++)
			c[k]=b[j];
		}
	printf("printing the mearged array:");
	for(k=0;k<=(n1+n2)-1;k++)
	printf("%d\n",c[k]);
}
int main (){
	int i,j,a[30],n1,b[30],n2;
	printf("Input the length of the 1st array:");
	scanf("%d",&n1);
	printf("Input the length of the 2nd array:");
	scanf("%d",&n2);
	printf("Input the element of 1st array:");
	for(i=0;i<=n1-1;i++)
	{
		scanf("%d",&a[i]);
	}
    printf("Input the element of 2nd array:");
	for(i=0;i<=n2-1;i++)
	{
		scanf("%d",&b[i]);
	}
	sorted_mearging(a,n1,b,n2);
	return 0;
}

