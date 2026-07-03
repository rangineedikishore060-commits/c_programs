#include<stdio.h>
int add(int a,int b)
{
	int c=a+b;
	return c;
}
int main()
{
	int a,b;
	printf("enter the add of two values :");
	scanf("%d %d",&a,&b);
	int res = add(a,b);
	printf("%d",res);
}
