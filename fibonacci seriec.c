#include<stdio.h>
void fib(int);
int main(){
	int a;
	printf("Enter an integer:");
	scanf("%d",&a);
	fib(a);
	}
	void fib (int num)
	{
		int i,num1,num2,numn;
		num1=0;
		num2=1;
		for(i=1;i<=num;i++)
		{
			if(i==1)
			printf("%d\n",num1);
			else if(i==2)
			printf("%d\n",num2);
			else{
				numn=num1+num2;
				printf("%d\n",numn);
				num1=num2;
				num2=numn;
			}
		}
	}
