#include<stdio.h>
int add(int ,int);
int substract(int ,int);
int multiply(int ,int);
int div(int ,int);
int main(){
	int num1,num2,x,y,z,a;
	printf("Enter two integer:");
	scanf("%d %d",&num1,&num2);
	x=add(num1,num2);
	y=substract(num1,num2);
	z=multiply(num1,num2);
	a=div(num1,num2);
	printf("addition id %d\nsubstraction is %d\nmultiply is %d\ndivision is %d",x,y,z,a);
return 0;
}
 int add(int a,int b)
 {
 return(a+b);	
 }
 int substract(int a,int b)
 {
 return(a-b);	
 }
 int multiply(int a,int b)
 {
 return(a*b);	
 }
 int div(int a,int b)
 {
 return(a/b);	
 }
