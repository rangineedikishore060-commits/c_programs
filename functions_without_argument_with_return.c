#include<stdio.h>
int read_number()
{
	int num;
	scanf("%d",&num);
	return num;
}
int main()
{
	int a,b,c;
	a = read_number();
	b = read_number();
	c = read_number();
	print("%d",a+b+c);
}
