#include<stdio.h>
int main()
{
	int a = 10;
	printf("%d\n",a);
	int *ptr;
	printf("%d\n",&a);
	ptr = &a;
	printf("%d\n",ptr);
	printf("%d\n",*ptr);
}