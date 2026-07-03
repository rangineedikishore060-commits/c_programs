
#include<stdio.h>
#include<math.h>
main()
{
	int a,b,c,d,e;
	float f;
	printf("enter first number :");
	scanf("%d",&a);
	printf("entre second number :");
	scanf("%d",&b);
	c=a+b;
	d=a-b;
	e=a*b;
	f=a/(b*1.0);
	printf("add = %d \n sub = %d \n mul = %d \n div = %f \n",c,d,e,f);
	return 0;
}
