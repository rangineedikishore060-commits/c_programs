#include<stdio.h>
int main()
{
	int a,b;
	float avg;
	printf("enter first number :");
	scanf("%d",&a);
	printf("enter second numeber :");
	scanf("%d",&b);
	avg=(a+b)/2.0;
	printf("average of %d and %d is :%4f",a,b,avg);
	return 0;
}
