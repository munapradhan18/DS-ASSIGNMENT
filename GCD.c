#include<stdio.h>
int GCD (int a,int b)
{
	while(a!=b){
		if(a>b)
		  a=a-b;
		else
		  b=b-a;
	}
	return a;
}
int main(){
	int a,b,p;
	
	printf("Input a and b:\n");
	scanf("%d %d",&a,&b);
	p=GCD(a,b);
	printf("The GCD is:%d",p);
}
